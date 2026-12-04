/*
Problem Statement:
Write a recursive function factorial that accepts an integer n as a parameter and returns the factorial of n, or n!.
A factorial of an integer is defined as the product of all integers from 1 through that integer inclusive.
For example, the call of factorial(4) should return 1 * 2 * 3 * 4, or 24.
The factorial of 0 and 1 are defined to be 1.

Input Format:
The first line of input contains number of testcases, T.
Then T lines follow, which contains an integer, n.

Output Format:
For each testcase print the factorial in new line.
*/

#include <stdio.h>

int factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

int main() {
    int t, i, n;
    scanf("%d", &t);

    for (i = 0; i < t; i++) {
        scanf("%d", &n);
        printf("%d\n", factorial(n));
    }

    return 0;
}
