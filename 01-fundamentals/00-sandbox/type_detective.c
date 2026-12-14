/*
 * Week 2 Live Drill: Type Sizes, Unsigned Wrap-Around & Float Precision
 * Compile: gcc -std=c11 -Wall -Wextra -Werror -g type_detective.c -o type_detective.exe -lm
 */
#include <math.h>
#include <stdint.h>
#include <stdio.h>

int main(void) {
    printf("=== 1. Type Sizes on 64-bit Windows ===\n");
    printf("char:      %zu byte\n",  sizeof(char));
    printf("short:     %zu bytes\n", sizeof(short));
    printf("int:       %zu bytes\n", sizeof(int));
    printf("long long: %zu bytes\n", sizeof(long long));
    printf("float:     %zu bytes\n", sizeof(float));
    printf("double:    %zu bytes\n", sizeof(double));

    printf("\n=== 2. Unsigned 8-bit Wrap-Around ===\n");
    uint8_t val = 250;
    for (int i = 0; i < 10; i++) {
        printf("step %d: %u\n", i, val);
        val++;
    }

    printf("\n=== 3. Floating-Point Reality Check ===\n");
    double sum = 0.1 + 0.2;
    printf("0.1 + 0.2 = %.20f\n", sum);
    printf("Direct (sum == 0.3):             %d\n", sum == 0.3);
    printf("Epsilon (fabs(sum - 0.3) < 1e-9): %d\n", fabs(sum - 0.3) < 1e-9);

    printf("\n=== 4. ASCII Math ===\n");
    char lower = 'g';
    char upper = (char)(lower - ('a' - 'A'));
    printf("'%c' (%d) -> '%c' (%d)\n", lower, lower, upper, upper);

    return 0;
}
