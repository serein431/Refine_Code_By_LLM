# Refine Code By LLM

This project refines decompiled C code using Large Language Models (LLMs) to make it more readable and maintainable.

## Features

- **Two processing modes**: Dataset processing (OpenAI API) and directory processing (Huiyan API)
- **Async processing**: Concurrent API calls for faster processing
- **Resume capability**: Skip already processed files
- **Rich prompt engineering**: Detailed prompts for high-quality code refinement

## Installation

### Dependencies

Install required Python packages:

```bash
pip install datasets openai aiohttp tqdm
```

### Test Installation

Run the demo test to verify everything is working:

```bash
python3 demo_test.py
```

## Usage

### Method 1: Process Datasets (OpenAI API)

Process decompiled code from HuggingFace datasets:

```bash
python3 refine.py \
    --dataset <path_to_dataset> \
    --output-file output.jsonl \
    --model gpt-4 \
    --concurrency 5
```

**Parameters:**
- `--dataset`: Path to HuggingFace dataset containing decompiled code
- `--output-file`: Output file for refined results (JSONL format)  
- `--model`: OpenAI model name (e.g., gpt-4, gpt-3.5-turbo)
- `--concurrency`: Number of concurrent API calls (default: 5)

**Environment:** Set your OpenAI API key:
```bash
export OPENAI_API_KEY="your-api-key-here"
```

### Method 2: Process C Files Directory (Huiyan API)

Process individual C files from a directory:

```bash
python3 refine_gy.py \
    --cdir cases/ \
    --model gpt-4o \
    --apikey your-huiyan-api-key \
    --concurrency 5
```

**Parameters:**
- `--cdir`: Directory containing C files to process
- `--model`: Model name for Huiyan API (e.g., gpt-4o)
- `--apikey`: Your Huiyan API key
- `--concurrency`: Number of concurrent API calls (default: 5)

**Output:** Refined files are saved to `./refined/` directory with `_refined.c` suffix.

## Example Files

### Sample Input (Decompiled Code)
```c
static __int64 __fastcall HUF_readStats(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return HUF_readStats_wksp(a1, a2, a3, a4);
}
```

### Sample Output (Refined Code)  
```c
static int64_t readHuffmanStatistics(int64_t destination, int64_t maxDestinationSize, int64_t source, int64_t workspace) {
    return HUF_readStats_wksp(destination, maxDestinationSize, source, workspace);
}
```

## Project Structure

```
├── refine.py           # OpenAI API processor for datasets
├── refine_gy.py        # Huiyan API processor for C files  
├── prompt.md           # Refinement prompt template
├── cases/              # Sample decompiled C files (52 files)
├── refined/            # Output directory for refined code
├── demo_test.py        # Installation verification script
└── README.md           # This file
```

## Key Features

- **Smart naming**: Replaces generic names like `sub_1234`, `byte_4060` with meaningful names
- **Type refinement**: Improves type accuracy and reduces unnecessary casting
- **Code organization**: Better formatting, structure, and readability
- **Constant extraction**: Converts magic numbers to named constants
- **Logic simplification**: Refactors complex constructs into clearer code

## Resume Processing

Both scripts support resuming interrupted processing:
- `refine.py`: Checks output file for existing results and skips processed items
- `refine_gy.py`: Checks if output files already exist and skips them

## API Requirements

- **OpenAI API**: Standard OpenAI API access with appropriate model permissions
- **Huiyan API**: Access to Huiyan AI service with valid API key

## Testing

The system has been tested with:
- ✅ 52 sample decompiled C files in `cases/` directory
- ✅ 23 successfully refined examples in `refined/` directory
- ✅ All dependencies properly installed and working
- ✅ Both processing scripts functional

Run `python3 demo_test.py` to verify your installation.