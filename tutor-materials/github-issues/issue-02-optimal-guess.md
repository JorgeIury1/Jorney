# Issue #2: Optimal Number Guesser (Binary Search)

## Objective
Build a two-mode terminal game in `01-fundamentals/02-optimal-guess/main.c` that explores logarithmic search.

## Requirements
1. Show a startup menu:
   - `1) You guess the computer's number`
   - `2) Computer guesses your number`
   - `3) Quit`
2. **Mode 1 (Human Guesses):**
   - Ask for an upper bound `N` (e.g., `100` or `1000`).
   - Pick a random secret number in `[1, N]` (seed once at startup with `srand((unsigned int)time(NULL))`).
   - Tell the player the theoretical worst-case optimal number of guesses (`ceil(log2(N))`).
   - Loop until guessed, replying `Too low` or `Too high`. Print total guesses vs. the optimal bound at the end.
3. **Mode 2 (Computer Guesses):**
   - Ask the user for `N` and tell them to pick a secret number in `[1, N]`.
   - Use binary search (`mid = low + (high - low) / 2`) to guess.
   - After each guess, ask the user to enter `h` (too high), `l` (too low), or `c` (correct).
   - Detect cheating: if `low > high`, call out the contradiction and end the round.

## Edge Cases to Handle
- `N < 1` should be rejected.
- Invalid characters in menu or guesses should re-prompt cleanly without infinite loops.
- `N = 1` should work in 1 guess.

## Acceptance Criteria
- [ ] Compiles cleanly with `gcc -std=c11 -Wall -Wextra -Werror -g main.c -o guess.exe -lm`
- [ ] Separate functions for `play_human_mode`, `play_computer_mode`, and safe integer input
- [ ] Computer never exceeds `ceil(log2(N))` guesses unless the user lies
- [ ] Includes a `README.md` with build commands and a brief explanation of why binary search beats linear search
- [ ] Submitted via Pull Request (`task-02-optimal-guess`)

## Stretch Goal
Track a running leaderboard during the session (best efficiency ratio across rounds).
