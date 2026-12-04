/*Write the following programs using switch case statement:
     (i) To check that an input alphabet is vowel or consonant
     (ii) To check whether a number is positive, negative or zero*/
#include<stdio.h>
int main()
{
    char ch;
    int n, k;
 
    printf("enter an alphabet\n");
    scanf("%c", &ch);
    switch(ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("%c is a vowel\n", ch);
            break;
        default:
            printf("%c is a consonant\n", ch);
    }
 
    printf("enter a number\n");
    scanf("%d", &n);
    if(n > 0)
        k = 1;
    else if(n < 0)
        k = 2;
    else
        k = 3;
 
    switch(k)
    {
        case 1:
            printf("%d is positive", n);
            break;
        case 2:
            printf("%d is negative", n);
            break;
        case 3:
            printf("number is zero");
            break;
    }
    return 0;
}

