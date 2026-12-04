/*
Problem Statement:
An array has N integers. Every element appears exactly twice except one, which appears once.
Write a C program that finds the element that appears once, using the XOR operator.
Your solution should use a single pass and no extra array for counting.

Input Format: The first line contains N (odd). The second line contains N space-separated integers.
Output Format: The element that appears exactly once.
Constraints: 1 <= N <= 999 (N is odd); -10^5 <= each element <= 10^5
*/

#include <stdio.h>

int main() {
    int n, i, num;
    int result = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &num);
        result = result ^ num;
    }

    printf("%d\n", result);

    return 0;
}
