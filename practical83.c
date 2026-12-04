/*
Problem Statement:
The natural numbers 1, 2, 3, ... are placed into a triangle of N rows.
Row 1 takes the first number, row 2 takes the next two numbers, row 3 the next three, and so on, so row i holds exactly i numbers.
The triangle is printed in a zigzag way: odd-numbered rows are printed in increasing order, and even-numbered rows are printed in decreasing order.
Given N, print the zigzag triangle.

Input Format:
A single integer N, the number of rows.

Output Format:
Print N lines. Line i contains the i numbers of row i, separated by a single space, with no space after the last number.

Constraints:
1 <= N <= 20
*/

#include <stdio.h>

int main() {
    int n, i, j;
    int curr = 1;

    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        if (i % 2 == 1) {
            for (j = 1; j <= i; j++) {
                printf("%d", curr);
                if (j < i) {
                    printf(" ");
                }
                curr++;
            }
        } else {
            int start = curr + i - 1;
            for (j = 0; j < i; j++) {
                printf("%d", start - j);
                if (j < i - 1) {
                    printf(" ");
                }
            }
            curr = curr + i;
        }
        printf("\n");
    }

    return 0;
}
