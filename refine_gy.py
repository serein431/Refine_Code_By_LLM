import argparse
import asyncio
import json
import re
from pathlib import Path

import aiohttp
from tqdm import tqdm


def parse_arguments():
    parser = argparse.ArgumentParser(
        description="Decompile with LLM using Huiyan API (process a folder of C files)"
    )
    parser.add_argument("--cdir", type=str, required=True,
                        help="Path to the directory containing C files")
    parser.add_argument("--model", type=str, required=True,
                        help="Model name (e.g., gpt-4o)")
    parser.add_argument("--apikey", type=str, required=True,
                        help="API key for Huiyan API")
    parser.add_argument("--concurrency", type=int, default=5,
                        help="Number of concurrent API calls")
    return parser.parse_args()


args = parse_arguments()
model = args.model

# 输入文件夹
input_dir = Path(args.cdir)
# 输出文件夹为 "./refined"
output_dir = Path("./refined")
output_dir.mkdir(parents=True, exist_ok=True)

# semaphore 用于限制并发调用数
sem = asyncio.Semaphore(args.concurrency)

# API 配置
BASE_URL = "https://api.huiyan-ai.cn"
CHAT_ENDPOINT = f"{BASE_URL}/v1/chat/completions"


def load_prompts():
    # 读取 prompt.md 中的提示内容
    general_prompt = Path("./prompt.md").read_text(encoding="utf-8")
    return {"general": general_prompt}


prompt_templates = load_prompts()


def extract_code_block(output: str) -> str:
    """
    使用正则表达式提取位于 ```refined 和 ``` 之间的代码块，
    如果找不到则直接返回整个文本。
    """
    pattern = r"```refined\n(.*?)\n```"
    match = re.search(pattern, output, re.DOTALL)
    if match:
        return match.group(1).strip()
    return output


async def format_prompt(code: str) -> dict:
    # 构造通用提示格式
    return {
        "messages": [
            {"role": "system", "content": prompt_templates["general"]},
            {"role": "user", "content": f"Decompiled code:\n{code}"}
        ],
        "max_tokens": 4096,
    }


async def generate(session, code):
    """
    调用 API 生成精炼后的代码，并返回生成结果。
    根据 API 文档增加了 n、stream、user、top_p、presence_penalty、frequency_penalty 参数。
    """
    try:
        async with sem:
            prompt_data = await format_prompt(code)
            payload = {
                "model": args.model,
                "messages": prompt_data["messages"],
                "temperature": 0.7,
                "n": 1,
                "stream": False,
                "user": "Wimpish", 
                "top_p": 1,
                "max_tokens": prompt_data.get("max_tokens", 4096),
                "presence_penalty": 1,
                "frequency_penalty": 0,
            }
            headers = {
                "Authorization": f"Bearer {args.apikey}",
                "Content-Type": "application/json"
            }
            async with session.post(CHAT_ENDPOINT, headers=headers, json=payload) as resp:
                response_data = await resp.json()
            # 假设返回格式为：response_data["choices"][0]["message"]["content"]
            refined = response_data["choices"][0]["message"]["content"]
            refined = extract_code_block(refined)
            return refined.strip()
    except Exception as e:
        print(f"Error processing code: {e}")
        return None


async def process_file(file_path, session):
    """
    读取一个 C 文件，调用 API refine，并将结果保存到 ./refined 文件夹。
    如果对应输出文件已存在，则跳过处理该文件。
    """
    out_file = output_dir / (file_path.stem + "_refined" + file_path.suffix)
    if out_file.exists():
        print(f"File {out_file} already exists, skipping.")
        return

    try:
        code = file_path.read_text(encoding="utf-8")
    except Exception as e:
        print(f"Failed to read file {file_path}: {e}")
        return

    refined_code = await generate(session, code)
    if refined_code:
        try:
            with open(out_file, "w", encoding="utf-8") as f:
                f.write(refined_code)
            print(f"Refined code saved to: {out_file}")
        except Exception as e:
            print(f"Failed to write refined code for {file_path}: {e}")
    else:
        print(f"Failed to generate refined code for {file_path}")


async def main():
    # 找到输入文件夹下所有的 .c 文件
    c_files = list(input_dir.glob("*.c"))
    if not c_files:
        print(f"No C files found in {input_dir}")
        return

    async with aiohttp.ClientSession() as session:
        tasks = [asyncio.create_task(process_file(c_file, session)) for c_file in c_files]
        for _ in tqdm(asyncio.as_completed(tasks), total=len(tasks)):
            await _


if __name__ == '__main__':
    asyncio.run(main())