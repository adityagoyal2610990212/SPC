/* Write user-defined functions for (a) calculating factorial, (b) checking prime number, and (c) swapping two numbers.*/
#include<stdio.h>
 
int factorial(int n)
{
    int i, f = 1;
    for(i = 1; i <= n; i++)
        f = f * i;
    return f;
}
 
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
 
void swap(int *x, int *y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}
 
int main()
{
    int n, a, b;
    printf("enter a number\n");
    scanf("%d", &n);
    printf("factorial of %d is %d\n", n, factorial(n));
    if(prime(n) == 1)
        printf("%d is prime\n", n);
    else
        printf("%d is not prime\n", n);
 
    printf("enter two numbers\n");
    scanf("%d %d", &a, &b);
    printf("before swapping a = %d b = %d\n", a, b);
    swap(&a, &b);
    printf("after swapping a = %d b = %d", a, b);
    return 0;
}

