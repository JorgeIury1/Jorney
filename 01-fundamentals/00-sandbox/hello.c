/*
 * Week 1 Live Drill: First C Program
 * Compile: gcc -std=c11 -Wall -Wextra -Werror -g hello.c -o hello.exe
 * Run:     .\hello.exe
 */
#include <stdio.h>

int main(void) {
    int score = 42;

    printf("Decimal: %d\n", score);
    printf("Hex:     0x%X\n", score);

    return 0;
}
