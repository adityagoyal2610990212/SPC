/*
Problem Statement:
Write a C program that reads an R x C matrix and prints its elements in spiral order:
start at the top-left corner, move right along the top row, down the right column,
left along the bottom row, up the left column, and repeat inward until every element is printed once.

Input Format:
The first line contains two integers R and C.
The next R lines each contain C space-separated integers.

Output Format:
Print all R x C elements in spiral order on a single line, separated by a single space.

Constraints:
1 <= R, C <= 10
-1000 <= element <= 1000
*/

#include <stdio.h>

int main() {
    int r, c, i, j;
    int a[10][10];

    scanf("%d %d", &r, &c);

    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    int top = 0;
    int bottom = r - 1;
    int left = 0;
    int right = c - 1;
    int printed = 0;
    int total = r * c;

    while (top <= bottom && left <= right) {
        for (i = left; i <= right; i++) {
            printf("%d", a[top][i]);
            printed++;
            if (printed < total) {
                printf(" ");
            }
        }
        top++;

        for (i = top; i <= bottom; i++) {
            printf("%d", a[i][right]);
            printed++;
            if (printed < total) {
                printf(" ");
            }
        }
        right--;

        if (top <= bottom) {
            for (i = right; i >= left; i--) {
                printf("%d", a[bottom][i]);
                printed++;
                if (printed < total) {
                    printf(" ");
                }
            }
            bottom--;
        }

        if (left <= right) {
            for (i = bottom; i >= top; i--) {
                printf("%d", a[i][left]);
                printed++;
                if (printed < total) {
                    printf(" ");
                }
            }
            left++;
        }
    }

    printf("\n");

    return 0;
}
