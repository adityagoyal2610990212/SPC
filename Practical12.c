/*Create a program to check a number is Armstrong or not using for loop.*/
#include<stdio.h>
int main()
{
    int n, temp, r, count, i, p, sum = 0;
    printf("enter the number\n");
    scanf("%d", &n);
 
    count = 0;
    for(temp = n; temp != 0; temp = temp / 10)
    {
        count++;
    }
 
    for(temp = n; temp != 0; temp = temp / 10)
    {
        r = temp % 10;
        p = 1;
        for(i = 1; i <= count; i++)
        {
            p = p * r;
        }
        sum = sum + p;
    }
 
    if(sum == n)
        printf("%d is an Armstrong number", n);
    else
        printf("%d is not an Armstrong number", n);
    return 0;
}

