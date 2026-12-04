/*
Problem Statement:
Write a C program that reads an integer N and prints whether it is Even or Odd.
You must use the bitwise AND operator (&). Do not use the % operator.

Input Format: A single integer N.
Output Format: Print Even or Odd.
Constraints: -10^9 <= N <= 2 * 10^9
*/

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    if ((n & 1) == 0) {
        printf("Even\n");
    } else {
        printf("Odd\n");
    }

    return 0;
}
