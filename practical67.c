/*
Problem Statement:
Write a C program that reads an integer N and a bit position K (counted from 0 at the rightmost bit).
Using a mask 1 << K, print three results: N with bit K set to 1, N with bit K cleared to 0, and N with bit K toggled.

Input Format: Two space-separated integers N and K.
Output Format: Three lines: Set: X, Clear: Y and Toggle: Z.
Constraints: 0 <= N <= 10^9; 0 <= K <= 30
*/

#include <stdio.h>

int main() {
    int n, k;
    scanf("%d %d", &n, &k);

    int mask = 1 << k;

    int set_val = n | mask;
    int clear_val = n & ~mask;
    int toggle_val = n ^ mask;

    printf("Set: %d\n", set_val);
    printf("Clear: %d\n", clear_val);
    printf("Toggle: %d\n", toggle_val);

    return 0;
}
