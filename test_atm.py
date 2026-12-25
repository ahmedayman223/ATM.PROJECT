import subprocess
import tempfile
from pathlib import Path

cases = [
    ("12345 1111 2 200 3 300 3 5000 1 4", 0, "Your current balance is: 4900"),
    ("12345 1111 3 -500 2 -100 1 4", 0, "Your current balance is: 5000"),
    ("12345 1111 2 0 4", 0, "Invalid amount!"),
    ("12345 1111 3 5000 1 4", 0, "Your current balance is: 0"),
    ("12345 1111 3 5001 4", 0, "Insufficient balance!"),
    ("11111 1111", 0, "Invalid Account ID or PIN!"),
    ("12345 2222", 0, "Invalid Account ID or PIN!"),
    ("12345 1111 2 bad", 1, "Enter amount to deposit"),
]
with tempfile.TemporaryDirectory() as directory:
    exe = str(Path(directory) / "atm.exe")
    subprocess.run(["g++", "-std=c++17", "-Wall", "-Wextra", "main.cpp", "-o", exe], check=True)
    for inputs, status, expected in cases:
        result = subprocess.run([exe], input=inputs, text=True, capture_output=True, timeout=3)
        assert result.returncode == status and expected in result.stdout, result
    print(f"{len(cases)} cases passed")
