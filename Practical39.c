/*
Problem Statement:
Write a C program that accepts an odd integer N and prints an X-shaped pattern using asterisks (*).

Rules:
- The pattern contains exactly N rows.
- Print an asterisk (*) at positions belonging to either diagonal of an N x N grid.
- The first and last rows must contain two asterisks, one at each end.
- The middle row must contain exactly one asterisk at the center.
- All other positions must contain spaces.
- Do not print trailing spaces after the last asterisk in any row.

Input Format: A single odd integer N, representing the number of rows and columns.
Output Format: Print an X-shaped star pattern containing N rows, using asterisks and spaces.
Constraints: 3 <= N <= 21 (N will always be an odd integer)
*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int i,j,n,mid;
    scanf("%d",&n);
    mid=(n+1)/2;
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            if(i==j||i+j==n+1)
            {
                printf("*");
            }
            else {
                if(i+j<n+1||i>j)
                {
                    printf(" ");
                }
            }
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
