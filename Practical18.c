/*Write programs for: (a) printing first 10 Fibonacci numbers, (b) sum of even numbers till N,
    (c) use break/continue/goto in a loop.*/
#include<stdio.h>
int main()
{
    int i, a = 0, b = 1, c, n, sum = 0;
 
    printf("first 10 fibonacci numbers\n");
    for(i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
 
    printf("\n\nenter the value of N\n");
    scanf("%d", &n);
    for(i = 1; i <= n; i++)
    {
        if(i % 2 == 0)
            sum = sum + i;
    }
    printf("sum of even numbers till %d is %d\n", n, sum);
 
    printf("\nusing continue and break\n");
    for(i = 1; i <= 10; i++)
    {
        if(i == 3)
            continue;
        if(i == 7)
            break;
        printf("%d ", i);
    }
 
    printf("\n\nusing goto\n");
    i = 1;
    start:
    if(i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }
    return 0;
}

