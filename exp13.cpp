#include<stdio.h>
int main()
{
    int n, temp, r, count = 0, rev = 0;
    printf("enter the number\n");
    scanf("%d", &n);
    temp = n;
 
    while(temp != 0)
    {
        r = temp % 10;
        rev = rev * 10 + r;
        temp = temp / 10;
        count++;
    }
    printf("number of digits = %d\n", count);
    printf("reverse of %d is %d", n, rev);
    return 0;
}

