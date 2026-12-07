/*Create a program using while loop to print the sum of first n natural numbers.*/
#include<stdio.h>
int main()
{
    int n, i = 1, sum = 0;
    printf("enter the value of n\n");
    scanf("%d", &n);
 
    while(i <= n)
    {
        sum = sum + i;
        i++;
    }
    printf("sum of first %d natural numbers is %d", n, sum);
    return 0;
}

