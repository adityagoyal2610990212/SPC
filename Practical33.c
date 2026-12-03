/*
Problem Statement:
A pattern generator must display a hollow diamond using digits instead of stars.
Write a C program that accepts an integer N and prints a diamond of 2N - 1 rows.

Rules:
- Each row has a fixed width of 2N - 1 characters.
- The top and bottom rows contain only the digit 1.
- The upper half increases the boundary digit from 1 to N.
- The lower half decreases the boundary digit from N - 1 to 1.
- Only the two boundary positions of each row contain digits.
- All other positions must contain the character 0.

Input Format: A single integer N.
Output Format: Print 2N - 1 rows, each containing exactly 2N - 1 digits.
Constraints: 2 <= N <= 9
*/

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int size = 2 * n - 1;
    int center = n - 1;
    int i, j;

    for (i = 0; i < size; i++) {
        int dist;
        if (i <= center) {
            dist = i;
        } else {
            dist = size - 1 - i;
        }

        int digit = dist + 1;
        int left = center - dist;
        int right = center + dist;

        for (j = 0; j < size; j++) {
            if (j == left || j == right) {
                printf("%d", digit);
            } else {
                printf("0");
            }
        }
        printf("\n");
    }

    return 0;
}
