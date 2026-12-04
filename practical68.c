/*
Problem Statement:
Write a C program that reads two integers a and b and swaps them using the bitwise XOR operator (^).
Do not use a third variable or arithmetic operators. Print the values of a and b after swapping.

Input Format: Two space-separated integers a and b.
Output Format: The new values of a and b, separated by a space.
Constraints: -10^6 <= a, b <= 10^6
*/

#include <stdio.h>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    printf("%d %d\n", a, b);

    return 0;
}
