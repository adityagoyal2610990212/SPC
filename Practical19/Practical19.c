/*Write program to Display Prime Numbers Between Intervals Using Function.*/
#include<stdio.h>
 
int prime(int n)
{
    int i;
    if(n < 2)
        return 0;
    for(i = 2; i < n; i++)
    {
        if(n % i == 0)
            return 0;
    }
    return 1;
}
 
int main()
{
    int a, b, i;
    printf("enter the starting number\n");
    scanf("%d", &a);
    printf("enter the ending number\n");
    scanf("%d", &b);
 
    printf("prime numbers between %d and %d are\n", a, b);
    for(i = a; i <= b; i++)
    {
        if(prime(i) == 1)
            printf("%d ", i);
    }
    return 0;
}

