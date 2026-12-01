/*
 * Challenge #02: Swap Without a Temp
 * Goal: Swap two integers using arithmetic and trigger signed integer overflow.
 * Observation: Inputs a = 2000000000, b = 1000000000 exceed INT_MAX (2,147,483,647),
 *              causing intermediate `a` to wrap around to -1294967296 (Undefined Behavior in C).
 * Compile: gcc -Wall -Wextra -std=c11 02_swap_no_temp.c -o swap
 * Check UB: gcc -fsanitize=undefined 02_swap_no_temp.c -o swap
 */

#include <stdio.h>

int main(void) {
    int a, b;

    printf("Enter the value of a: ");
    if (scanf("%d", &a) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter the value of b: ");
    if (scanf("%d", &b) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    a = a + b;
    printf("Intermediate a: %d\n", a);
    b = a - b;
    a = a - b;

    printf("After swapping: a = %d, b = %d\n", a, b);
    return 0;
}