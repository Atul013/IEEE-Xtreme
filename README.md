# IEEEXtreme 19.0 — Problems & Solutions (2025)

This repository contains problem statements and working solutions for IEEEXtreme 19.0 (held in 2025). Each problem lives in its own folder under `problems/` with the original statement and one or more solutions in C++, Python, or Go.

> Note: All solutions follow the typical competitive-programming pattern — read from standard input (stdin) and write to standard output (stdout).

## Repo layout

```
problems/
  <problem_name>/
    problem_statement.md   # Original prompt/statement
    solution.cpp           # C++ solution (when present)
    solution_optimized.cpp # Optimized C++ variant (when present)
    solution.py            # Python solution (when present)
    solution.go            # Go solution (when present)
```

## Problem index

- airline_traveling — C++, Python
- bakers_competition — C++
- beatrice_dream_tree — C++, Python
- bitonic_sequences — Python
- continued_fractions — C++
- do_you_know_expectation — C++
- domino_path — C++ (optimized and baseline)
- ladder — C++, Go
- sequence_decomposition — C++
- shaileshs_triplet — C++, Python
- squared_gaps — C++
- visit_egypt — C++
- white_knights_black_warriors — Python

## How to run (Windows, PowerShell)

Pick a problem folder, then:

- C++ (requires a compiler like MinGW-w64 or MSVC):

```powershell
# From the problem folder
# Using g++ (example with C++17 & O2)
g++ -std=c++17 -O2 solution.cpp -o solution.exe
# Or for the optimized variant, if present
g++ -std=c++17 -O2 solution_optimized.cpp -o solution_opt.exe

# Run with input from a file (recommended for larger cases)
Get-Content input.txt | .\solution.exe
```

- Python 3:

```powershell
python .\solution.py < input.txt
# Or
Get-Content input.txt | python .\solution.py
```

- Go:

```powershell
go run .\solution.go < input.txt
```

Inputs/outputs match each problem's statement. For custom testing, place your sample input in `input.txt` and use the redirection/pipe examples above.

## Notes

- Contest: IEEEXtreme 19.0 (2025)
- Purpose: Archive of statements and personal reference solutions for selected problems.
- Performance: Some folders include both a baseline and an optimized implementation. Prefer the optimized one for large inputs.

If you find issues or have a better approach, feel free to open a PR or drop suggestions.
