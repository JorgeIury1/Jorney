# Issue #3: The Game of Nim (Unbeatable XOR AI)

## Objective
Build a playable terminal version of the Game of Nim in `01-fundamentals/03-nim-xor/main.c` featuring a mathematically optimal computer opponent powered by bitwise XOR.

## Game Rules
- There are 3 piles of stones (start with configurable sizes or random values between `3` and `9`).
- Players alternate turns. On your turn, pick one non-empty pile and remove at least 1 stone (up to all stones in that pile).
- The player who takes the very last stone wins.

## Requirements
1. Display the board cleanly every turn using both numbers and visual tokens, e.g.:
   ```text
   Pile 1 (3): * * *
   Pile 2 (5): * * * * *
   Pile 3 (4): * * * *
   ```
2. Validate every human move:
   - Pile index must be `1`, `2`, or `3` and must have `> 0` stones.
   - Stones removed must be between `1` and the pile's current size.
3. Implement two AI difficulties:
   - **Easy:** Picks a random valid pile and removes a random valid count.
   - **Unbeatable (XOR):** Computes `nim_sum = p[0] ^ p[1] ^ p[2]`.
     - If `nim_sum != 0`, find a pile where `(p[i] ^ nim_sum) < p[i]` and reduce it to `p[i] ^ nim_sum`.
     - If `nim_sum == 0` (losing state), remove `1` stone from the largest pile to stall and wait for a human mistake.
4. Let the player choose who goes first (`Human` or `Computer`).

## Acceptance Criteria
- [ ] Compiles cleanly with `gcc -std=c11 -Wall -Wextra -Werror -g main.c -o nim.exe`
- [ ] Uses an array `int piles[3]` and passes it to helper functions (`print_board`, `is_game_over`, `compute_nim_sum`, `ai_move`)
- [ ] Unbeatable AI never loses from a non-zero starting Nim-Sum
- [ ] Includes a `README.md` explaining the Nim-Sum proof in Iury's own words
- [ ] Submitted via Pull Request (`task-03-nim-xor`)

## Stretch Goal
Support `N` piles (up to 10) chosen at startup, or add a `--debug` flag that prints each pile in binary and the current Nim-Sum after every turn so players can study the strategy.
