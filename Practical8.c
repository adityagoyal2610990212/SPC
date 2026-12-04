/*Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types.*/
#include<stdio.h>
int main()
{
    int a, b, c, max;
    int x, y;
    float f;
    char ch;
 
    printf("enter three numbers\n");
    scanf("%d %d %d", &a, &b, &c);
 
    max = (a > b && a > c) ? a : (b > c) ? b : c;
    printf("maximum number is %d\n", max);
 
    printf("\nenter two integers\n");
    scanf("%d %d", &x, &y);
    printf("enter a float number\n");
    scanf("%f", &f);
    printf("enter a character\n");
    scanf(" %c", &ch);
 
    printf("\nx / y = %d\n", x / y);
    printf("(float)x / y = %.2f\n", (float)x / y);
    printf("(int)f = %d\n", (int)f);
    printf("(int)ch = %d\n", (int)ch);
    printf("(char)98 = %c\n", (char)98);
    printf("(float)ch = %.1f\n", (float)ch);
    return 0;
}

