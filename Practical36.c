/*
Problem Statement:
Write a C program that takes an integer N as input and prints a triangular pattern using uppercase English alphabets.

Rules:
- The pattern contains exactly N rows.
- Every row starts with the alphabet A.
- The first row contains only A.
- Each subsequent row contains one additional alphabet in alphabetical order.
- The Nth row contains the first N uppercase alphabets.
- Print characters without spaces, with each row on a new line.

Input Format: A single integer N representing the number of rows.
Output Format: Print N rows of an alphabet triangle pattern, with each row containing consecutive uppercase alphabets starting from A.
Constraints: 1 <= N <= 26
*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    int i,j;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("%c",64+j);
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
