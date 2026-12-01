# LeetCode Solutions & DSA Portfolio (C)

A structured collection of Data Structures and Algorithms (DSA) solutions written in **C**, compiled with strict GCC flags, and verified locally with custom edge-case tests before LeetCode submission.

## Repository Structure
- `01-arrays-strings/` — Hashing, frequency counting, sliding window, and prefix/suffix arrays (Problems 01–05)
- `02-basic-algorithms/` — Binary search and Kadane's algorithm (Problems 06–07)
- `03-stacks/` — Stack bracket matching (Problem 08)
- `04-linked-lists/` — Pointer manipulation (Bonus Problem 09)
- [`PROGRESS.md`](./PROGRESS.md) — Running log of solved problems, Big-O complexities, and dates

## Naming Convention
Each problem consists of two separate files inside its topic folder:
1. `NN-problem-name.c` — Solution function + local `main()` driver with sample and edge-case tests
2. `NN-problem-name.md` — Problem link, approach explanation, and time/space complexity

## Local Compilation & Testing
```powershell
gcc -Wall -Wextra -Werror <folder>/<NN-problem-name>.c -o test.exe
.\test.exe