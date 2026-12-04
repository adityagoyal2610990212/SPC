/*
Problem Statement:
Write a C program that reads a non-negative integer N and prints the number of set bits (1s) in its binary form.
Use bitwise operators; do not convert the number to a string.

Input Format: A single non-negative integer N.
Output Format: A single integer, the count of set bits.
Constraints: 0 <= N <= 10^9
*/

#include <stdio.h>

int main() {
    int n;
    int count = 0;

    scanf("%d", &n);

    while (n > 0) {
        n = n & (n - 1);
        count++;
    }

    printf("%d\n", count);

    return 0;
}
