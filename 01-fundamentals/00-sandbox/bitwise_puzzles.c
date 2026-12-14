/*
 * Week 4 Live Drill: Bitwise O(1) Puzzles & Game Bitmasks
 * Compile: gcc -std=c11 -Wall -Wextra -Werror -g bitwise_puzzles.c -o bitwise.exe
 */
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

#define FLAG_POISONED  (1u << 0)
#define FLAG_SHIELDED  (1u << 1)
#define FLAG_HAS_KEY   (1u << 2)

/* TODO during live drill: implement without using % or loops */
bool is_odd(unsigned int n) {
    return (n & 1u) == 1u;
}

bool is_power_of_two(unsigned int n) {
    return n > 0u && (n & (n - 1u)) == 0u;
}

int main(void) {
    unsigned int tests[] = {0, 1, 2, 6, 8, 15, 16};
    int count = (int)(sizeof(tests) / sizeof(tests[0]));

    for (int i = 0; i < count; i++) {
        unsigned int n = tests[i];
        printf("n=%2u | odd=%d | power_of_2=%d\n", n, is_odd(n), is_power_of_two(n));
    }

    uint8_t player_flags = 0;
    player_flags |= FLAG_SHIELDED | FLAG_HAS_KEY;
    printf("\nFlags after setting SHIELDED & HAS_KEY: 0x%02X\n", player_flags);
    player_flags &= (uint8_t)(~FLAG_SHIELDED);
    printf("Flags after clearing SHIELDED:          0x%02X\n", player_flags);

    return 0;
}
