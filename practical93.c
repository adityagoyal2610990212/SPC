/*
Problem Statement:
Write a C program that reads a square matrix of size N x N and prints the sum of its primary diagonal
(top-left to bottom-right) and the sum of its secondary diagonal (top-right to bottom-left).

Input Format:
The first line contains an integer N.
The next N lines each contain N space-separated integers.

Output Format:
Print two lines: the primary diagonal sum on the first line and the secondary diagonal sum on the second line.

Constraints:
1 <= N <= 10
-1000 <= element <= 1000
*/

#include <stdio.h>

int main() {
    int n, i, j;
    int a[10][10];
    int primary_sum = 0;
    int secondary_sum = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < n; i++) {
        primary_sum = primary_sum + a[i][i];
        secondary_sum = secondary_sum + a[i][n - 1 - i];
    }

    printf("%d\n", primary_sum);
    printf("%d\n", secondary_sum);

    return 0;
}
