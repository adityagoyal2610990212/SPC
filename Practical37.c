/*
Problem Statement:
Write a C program that accepts an integer N and prints a triangular binary pattern using alternating 0s and 1s.

Rules:
- The pattern contains exactly N rows.
- The first row contains one digit, the second row contains two digits, and so on.
- Odd-numbered rows must start with 1.
- Even-numbered rows must start with 0.
- Within each row, digits must alternate between 0 and 1.
- Print digits without spaces, with each row on a new line.

Input Format: A single integer N, representing the number of rows.
Output Format: Print N rows of an alternating binary triangle pattern.
Constraints: 1 <= N <= 20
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
           if((i+j)%2==0)
           {
               printf("1");
           }
           else
           {
               printf("0");
           }
       }
       printf("\n");
   }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
