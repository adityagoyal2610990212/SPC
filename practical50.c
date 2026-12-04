/*
Problem Statement:
Read an integer N and use nested for loops to print a right-angled triangle of N rows,
where row i contains the numbers 1 to i separated by single spaces.
After the pattern, print how many numbers were printed in total.

Input Format:
A single integer N.

Output Format:
Print N lines forming the triangle (no trailing spaces), followed by one line:
Total = <count of numbers printed>

Constraints:
1 <= N <= 20
*/

#include <stdio.h>

int main() {
    int n, i, j;
    int count = 0;

    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d", j);
            count++;

            if (j < i) {
                printf(" ");
            }
        }
        printf("\n");
    }

    printf("Total = %d\n", count);

    return 0;
}
