/*
Problem Statement:
Write a C program that accepts a positive integer N and generates an N x N matrix
containing consecutive integers from 1 to N^2 in clockwise spiral order.

Rules:
- Start from the top-left position with 1.
- Move left to right along the topmost row.
- Move top to bottom along the rightmost column.
- Move right to left along the bottommost row.
- Move bottom to top along the leftmost column.
- Repeat for inner layers until all cells are filled.
- Print each row with N integers separated by a single space (no extra spaces).

Input Format: A single positive integer N.
Output Format: N x N matrix in clockwise spiral order.
Constraints: 1 <= N <= 20
*/

#include <stdio.h>

int main() {
    int n;
    int matrix[20][20];
    int i, j;

    scanf("%d", &n);

    int top = 0;
    int bottom = n - 1;
    int left = 0;
    int right = n - 1;

    int num = 1;

    while (top <= bottom && left <= right) {
        for (i = left; i <= right; i++) {
            matrix[top][i] = num;
            num++;
        }
        top++;

        for (i = top; i <= bottom; i++) {
            matrix[i][right] = num;
            num++;
        }
        right--;

        if (top <= bottom) {
            for (i = right; i >= left; i--) {
                matrix[bottom][i] = num;
                num++;
            }
            bottom--;
        }

        if (left <= right) {
            for (i = bottom; i >= top; i--) {
                matrix[i][left] = num;
                num++;
            }
            left++;
        }
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d", matrix[i][j]);
            if (j < n - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
