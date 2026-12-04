/*Practice while an array of integers is given, find all duplicates in the array.*/
#include<stdio.h>
int main()
{
    int a[20], n, i, j, flag = 0, seen;
    printf("enter size of array\n");
    scanf("%d", &n);
    printf("enter the elements\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
 
    printf("duplicate elements are\n");
    for(i = 0; i < n; i++)
    {
        seen = 0;
        for(j = 0; j < i; j++)
        {
            if(a[j] == a[i])
                seen = 1;
        }
        if(seen == 1)
            continue;
        for(j = i + 1; j < n; j++)
        {
            if(a[i] == a[j])
            {
                printf("%d ", a[i]);
                flag = 1;
                break;
            }
        }
    }
    if(flag == 0)
        printf("no duplicates");
    return 0;
}

