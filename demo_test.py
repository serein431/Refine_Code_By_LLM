#!/usr/bin/env python3
"""
Demo script to test the refine functionality without requiring API keys.
This shows the basic functionality of the code.
"""

import sys
from pathlib import Path

def demo_refine_functionality():
    """Demonstrate that the scripts are working and dependencies are installed."""
    
    print("🔧 Refine Code By LLM - Demo Test")
    print("=" * 50)
    
    # Check if main scripts exist
    scripts = ["refine.py", "refine_gy.py"]
    print("📝 Checking scripts...")
    for script in scripts:
        if Path(script).exists():
            print(f"  ✅ {script} exists")
        else:
            print(f"  ❌ {script} missing")
            return False
    
    # Check if prompt file exists
    if Path("prompt.md").exists():
        print("  ✅ prompt.md exists")
    else:
        print("  ❌ prompt.md missing")
        return False
    
    # Check cases directory
    cases_dir = Path("cases")
    if cases_dir.exists():
        c_files = list(cases_dir.glob("*.c"))
        print(f"  ✅ Found {len(c_files)} C files in cases directory")
    else:
        print("  ❌ cases directory missing")
        return False
    
    # Check refined directory
    refined_dir = Path("refined")
    if refined_dir.exists():
        refined_files = list(refined_dir.glob("*.c"))
        print(f"  ✅ Found {len(refined_files)} refined files")
    else:
        print("  ⚠️  refined directory missing (will be created when needed)")
    
    print("\n📦 Testing imports...")
    try:
        import datasets
        print("  ✅ datasets imported successfully")
    except ImportError as e:
        print(f"  ❌ datasets import failed: {e}")
        return False
    
    try:
        import openai
        print("  ✅ openai imported successfully")
    except ImportError as e:
        print(f"  ❌ openai import failed: {e}")
        return False
    
    try:
        import aiohttp
        print("  ✅ aiohttp imported successfully")
    except ImportError as e:
        print(f"  ❌ aiohttp import failed: {e}")
        return False
    
    try:
        import tqdm
        print("  ✅ tqdm imported successfully")
    except ImportError as e:
        print(f"  ❌ tqdm import failed: {e}")
        return False
    
    print("\n🎯 Testing script help functionality...")
    import subprocess
    
    # Test refine.py --help
    try:
        result = subprocess.run([sys.executable, "refine.py", "--help"], 
                              capture_output=True, text=True, timeout=10)
        if result.returncode == 0:
            print("  ✅ refine.py --help works")
        else:
            print(f"  ❌ refine.py --help failed: {result.stderr}")
            return False
    except Exception as e:
        print(f"  ❌ refine.py test failed: {e}")
        return False
    
    # Test refine_gy.py --help
    try:
        result = subprocess.run([sys.executable, "refine_gy.py", "--help"], 
                              capture_output=True, text=True, timeout=10)
        if result.returncode == 0:
            print("  ✅ refine_gy.py --help works")
        else:
            print(f"  ❌ refine_gy.py --help failed: {result.stderr}")
            return False
    except Exception as e:
        print(f"  ❌ refine_gy.py test failed: {e}")
        return False
    
    print("\n📋 Example Usage:")
    print("1. For OpenAI API with datasets:")
    print("   python3 refine.py --dataset <path_to_dataset> --output-file output.jsonl --model gpt-4")
    print()
    print("2. For Huiyan API with C files:")
    print("   python3 refine_gy.py --cdir cases/ --model gpt-4o --apikey <your_api_key>")
    print()
    print("📁 Sample files available in:")
    print(f"   cases/ - {len(c_files)} decompiled C files")
    if refined_files:
        print(f"   refined/ - {len(refined_files)} already refined files")
    
    print("\n✅ All tests passed! The source code is ready to run.")
    print("💡 You just need to provide API keys for actual LLM refinement.")
    
    return True

if __name__ == "__main__":
    success = demo_refine_functionality()
    sys.exit(0 if success else 1)