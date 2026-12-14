# Week 3 Lesson Notes — Control Flow, Safe Input & GDB Debugging

- **Slides:** Slides 19–26 (`Iury_CS_Month1_Presentations.pptx`)
- **Drills (25 min):**
  1. **GDB Bug Hunt (15 min):** Compile `01-fundamentals/00-sandbox/buggy_gdb_drill.c` with `-g`. Ban `printf`. Use `gdb .\buggy.exe` (`b sum_to`, `r`, `n`, `p i`, `p total`) to spot `i < n` vs `i <= n`.
  2. **Binary Search Midpoint (10 min):** Prove why `low + (high - low) / 2` avoids overflow compared to `(low + high) / 2`.
- **Homework:** Complete Issue #2 (Optimal Number Guesser).
