/*
Problem Statement:
Write a C program that reads two matrices A (R1 x C1) and B (R2 x C2) and prints their product A x B.
Multiplication is possible only when C1 equals R2. If it is not possible, print "Multiplication not possible".

Input Format:
Line 1: two integers R1 and C1.
Next R1 lines: C1 integers each (matrix A).
Next line: two integers R2 and C2.
Next R2 lines: C2 integers each (matrix B).

Output Format:
If C1 = R2, print the R1 x C2 product matrix, each row on a new line, elements separated by a single space.
Otherwise print: Multiplication not possible

Constraints:
1 <= R1, C1, R2, C2 <= 10
-100 <= element <= 100
*/

#include <stdio.h>

int main() {
    int r1, c1, r2, c2;
    int a[10][10], b[10][10], prod[10][10];
    int i, j, k;

    scanf("%d %d", &r1, &c1);
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c1; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    scanf("%d %d", &r2, &c2);
    for (i = 0; i < r2; i++) {
        for (j = 0; j < c2; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    if (c1 != r2) {
        printf("Multiplication not possible\n");
        return 0;
    }

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            prod[i][j] = 0;
            for (k = 0; k < c1; k++) {
                prod[i][j] = prod[i][j] + (a[i][k] * b[k][j]);
            }
        }
    }

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            printf("%d", prod[i][j]);
            if (j < c2 - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
