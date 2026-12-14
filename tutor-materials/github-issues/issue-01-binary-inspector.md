# Issue #1: Binary & Integer Inspector

## Objective
Build a command-line utility in `01-fundamentals/01-binary-inspector/main.c` that inspects how integers are stored in binary and hexadecimal, and demonstrates unsigned wrap-around.

## Requirements
1. Ask the user for an integer between `0` and `255` (store it in a `uint8_t`).
2. Write your own function `void print_binary(uint8_t value)` that prints all 8 bits (e.g., `42` -> `0010 1010` with a space between the two 4-bit nibbles). Do not use external formatting libraries.
3. Display the number in:
   - Decimal
   - 8-bit Binary (grouped as 4 + 4 bits)
   - Hexadecimal (2 uppercase digits, e.g., `0x2A`)
   - ASCII character (if between 32 and 126; otherwise print `[non-printable]`)
4. Ask the user for a second number `delta` (`0` to `255`), compute `(uint8_t)(value + delta)`, and print both the mathematical sum and the actual 8-bit wrapped result (flagging if overflow occurred).

## Example Output
```text
Enter a byte value (0-255): 250
Decimal: 250
Binary:  1111 1010
Hex:     0xFA
ASCII:   [non-printable]

Add delta (0-255): 10
Math sum:    260
uint8_t sum: 4 (0000 0100) -> OVERFLOW DETECTED
```

## Edge Cases to Handle
- Input `0` and `255` must print all 8 bits including leading zeros (`0000 0000` and `1111 1111`).
- Reject inputs outside `0–255` or non-numeric text without crashing or looping forever.

## Acceptance Criteria
- [ ] Compiles cleanly with `gcc -std=c11 -Wall -Wextra -Werror -g main.c -o inspector.exe`
- [ ] Code is split into at least 2 clean helper functions (not everything dumped in `main`)
- [ ] Includes a short `README.md` explaining how to compile/run and 1 bug you hit while building it
- [ ] Submitted via a Pull Request from a feature branch (`task-01-binary-inspector`)

## Stretch Goal
Add a mode that takes a signed `int8_t` (`-128` to `127`) and prints its Two's Complement bit pattern.
