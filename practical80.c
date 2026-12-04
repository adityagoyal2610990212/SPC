/*
Problem Statement:
Some numbers can be written as a sum of two or more consecutive positive integers.
For example, 9 = 4 + 5 and also 9 = 2 + 3 + 4.
Given an integer N, print every way of writing N as a sum of two or more consecutive positive integers,
and then print the total number of ways.

Input Format:
A single integer N.

Output Format:
For each way, print the consecutive integers on one line, in increasing order, separated by a single space.
Print the ways in increasing order of their first number.
On the last line, print the total number of ways. If there is no way, print only 0.

Constraints:
1 <= N <= 1000
*/

#include <stdio.h>

int main() {
    int n, start, curr, k;
    int ways = 0;

    scanf("%d", &n);

    for (start = 1; start <= n / 2; start++) {
        int sum = 0;
        curr = start;

        while (sum < n) {
            sum = sum + curr;
            if (sum == n) {
                ways++;
                for (k = start; k <= curr; k++) {
                    printf("%d", k);
                    if (k < curr) {
                        printf(" ");
                    }
                }
                printf("\n");
                break;
            }
            curr++;
        }
    }

    printf("%d\n", ways);

    return 0;
}
