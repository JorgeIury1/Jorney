# Tutor's 5-Point Weekly PR Review Checklist

Keep weekly PR reviews fast (10 mins live) and leave 3–5 focused inline comments rather than rewriting Iury's code:

1. **Clean Compilation:** Compiles cleanly with `gcc -std=c11 -Wall -Wextra -Werror -g`.
2. **Edge-Case Resilience:** Test `0`, negative numbers, upper bounds (`255`), and typing letters (`abc`) where integers are expected.
3. **Function Decomposition:** Are helper functions doing one clear job, or is everything crammed inside `main()`?
4. **Naming & Clarity:** Do variable names express intent (`stones_to_remove` vs. `x2`)? Is formatting clean?
5. **One Level-Up Question:** End every PR review with one CS question (e.g., *"Trace your Nim AI loop if piles = [0, 0, 5]. What happens?"*).
