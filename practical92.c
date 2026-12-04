/*
Problem Statement:
Write a C program that reads an R x C matrix and prints its transpose.
The transpose has C rows and R columns, where the element at row i, column j
of the original moves to row j, column i.

Input Format:
The first line contains two integers R and C.
The next R lines each contain C space-separated integers.

Output Format:
Print the C x R transpose. Each row on a new line, elements separated by a single space.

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

    for (j = 0; j < c; j++) {
        for (i = 0; i < r; i++) {
            printf("%d", a[i][j]);
            if (i < r - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
