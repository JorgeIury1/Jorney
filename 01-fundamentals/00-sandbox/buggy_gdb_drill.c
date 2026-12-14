/*
 * Week 3 Live Drill: GDB Bug Hunt (NO printf debugging allowed!)
 * Compile: gcc -std=c11 -Wall -Wextra -Werror -g buggy_gdb_drill.c -o buggy.exe
 * Debug:   gdb .\buggy.exe
 *          (gdb) break sum_to
 *          (gdb) run
 *          (gdb) next
 *          (gdb) print i
 *          (gdb) print total
 */
#include <stdio.h>

/* Goal: Return the sum of integers from 1 to n (e.g., sum_to(5) == 15) */
int sum_to(int n) {
    int total = 0;
    for (int i = 1; i < n; i++) {  /* Intentional bug for GDB drill! */
        total += i;
    }
    return total;
}

int main(void) {
    int result = sum_to(5);
    printf("Expected 15, got %d\n", result);
    return 0;
}
