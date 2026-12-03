/*
Problem Statement:
Write a C program that takes an odd integer N as input and prints a plus-shaped (+) pattern using asterisks (*).

Rules:
- The pattern consists of N rows and N columns.
- Print an asterisk (*) in the middle row and middle column.
- Print a space at all other positions.
- The middle row must contain N consecutive asterisks.
- The pattern must be symmetrical both horizontally and vertically.

Input Format: A single odd integer N, representing the number of rows and columns.
Output Format: Print an N x N plus-shaped pattern using asterisks and spaces.
Constraints: 3 <= N <= 21 (N will always be an odd integer)
*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int i,j,n;
    scanf("%d",&n);
    int middle=(n+1)/2;
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            if(i==middle||j==middle)
            {
                printf("*");
            }
            else
            { 
                if(j<=middle)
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
