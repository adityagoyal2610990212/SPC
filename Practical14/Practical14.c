/*Implement a program to generate the Fibonacci series.*/
#include<stdio.h>
int main()
{
    int n, i, a = 0, b = 1, c;
    printf("how many terms\n");
    scanf("%d", &n);
 
    for(i = 1; i <= n; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    return 0;
}

