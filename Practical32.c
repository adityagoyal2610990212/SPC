/*
Problem Statement:
A mathematical visualization system needs to display a square pattern consisting of multiple concentric layers of numbers.
Write a C program that accepts an integer N and generates a square pattern of size (2N - 1) x (2N - 1).

Conditions:
- The outermost layer must contain the number N.
- Each inner layer must contain a number one less than the surrounding layer.
- The center must contain the number 1.
- The pattern must be symmetrical horizontally and vertically.
- Numbers in each row must be separated by exactly one space.
- No leading or trailing spaces are permitted.

Input Format: A single positive integer N.
Output Format: Print a concentric number square containing 2N - 1 rows and 2N - 1 columns.
Constraints: 1 <= N <= 9
*/

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int size = 2 * n - 1;
    int i, j;

    for (i = 0; i < size; i++) {
        for (j = 0; j < size; j++) {
            int min_dist = i;

            if (j < min_dist) {
                min_dist = j;
            }
            if (size - 1 - i < min_dist) {
                min_dist = size - 1 - i;
            }
            if (size - 1 - j < min_dist) {
                min_dist = size - 1 - j;
            }

            printf("%d", n - min_dist);

            if (j < size - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
