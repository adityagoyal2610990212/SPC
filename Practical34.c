/*
Problem Statement:
Write a C program that accepts an integer N and prints a triangular number pattern using consecutive natural numbers starting from 1.

Rules:
- The pattern contains exactly N rows.
- The first row contains one number, the second row contains two numbers, the third row contains three numbers, and so on.
- Numbers must be printed in increasing order, continuing from the previous row.
- Numbers must be printed without spaces between them.
- Each row must appear on a new line.

Input Format: A single integer N, representing the number of rows.
Output Format: Print N rows of a continuous number triangle pattern.
Constraints: 1 <= N <= 20
*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
     int n;
    int i,j,c=1;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("%d",c);
            c++;
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
