/*
Problem Statement:
Read a positive integer N. Using a single for loop from 1 to N, find the sum of the even numbers
and the sum of the odd numbers separately.

Input Format:
A single positive integer N.

Output Format:
Print two lines:
Even Sum = <sum>
Odd Sum = <sum>

Constraints:
1 <= N <= 10^5
*/

#include <stdio.h>

int main() {
    int n, i;
    long long even_sum = 0;
    long long odd_sum = 0;

    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            even_sum = even_sum + i;
        } else {
            odd_sum = odd_sum + i;
        }
    }

    printf("Even Sum = %lld\n", even_sum);
    printf("Odd Sum = %lld\n", odd_sum);

    return 0;
}
