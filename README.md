# Iury's Computer Science Journey

A 12-month structured path from zero to university-ready Computer Science — starting with low-level C and hardware fundamentals, progressing through pointers & memory management, and building 2D games and algorithms in Modern C++ with Raylib.

## Environment (Windows)
- **Compiler & Debugger:** MSYS2 UCRT64 (`gcc`, `g++`, `gdb`, `make`)
- **Editor:** VS Code (C/C++ extension, AI autocomplete disabled during Months 1–6)
- **Standard C Compile Flags:**
  ```bash
  gcc -std=c11 -Wall -Wextra -Werror -g main.c -o main.exe
  ```

## Repository Map
| Folder | Phase | Focus |
| :--- | :--- | :--- |
| `01-fundamentals/` | Months 1–2 | Binary/Hex, primitive types, GDB debugging, bitwise logic, CLI games |
| `02-memory-lab/` | Months 3–5 | Stack vs. Heap, pointers, structs, `malloc`/`free`, File I/O, Game of Life, CLI Dungeon |
| `projects/` | Months 6–12 | Raylib 2D games (Pong, Breakout, Arena Shooter), Data Structures & A* Capstone |

## Workflow
1. Pick the assigned GitHub Issue and create a feature branch: `git checkout -b task-XX-name`
2. Compile cleanly with zero warnings (`-Wall -Wextra -Werror`) and test edge cases.
3. Write a short project `README.md` (how to run, key takeaway, and 1 bug solved).
4. Push branch and open a Pull Request for code review.
