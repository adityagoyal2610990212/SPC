/*
Problem Statement:
Write a C program that reads an integer N between 0 and 255 and prints its 8-bit binary representation,
including leading zeros. Use the right shift (>>) and bitwise AND (&) operators.

Input Format: A single integer N.
Output Format: Exactly 8 characters, each 0 or 1, from the most significant bit to the least significant bit.
Constraints: 0 <= N <= 255
*/

#include <stdio.h>

int main() {
    int n, i;
    scanf("%d", &n);

    for (i = 7; i >= 0; i--) {
        int bit = (n >> i) & 1;
        printf("%d", bit);
    }
    printf("\n");

    return 0;
}
