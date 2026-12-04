/*Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations.*/
#include<stdio.h>
int main()
{
    int a, b;
 
    printf("size of char = %lu\n", sizeof(char));
    printf("size of short = %lu\n", sizeof(short));
    printf("size of int = %lu\n", sizeof(int));
    printf("size of long = %lu\n", sizeof(long));
    printf("size of long long = %lu\n", sizeof(long long));
    printf("size of float = %lu\n", sizeof(float));
    printf("size of double = %lu\n", sizeof(double));
    printf("size of unsigned int = %lu\n", sizeof(unsigned int));
 
    printf("\nenter two numbers\n");
    scanf("%d %d", &a, &b);
    printf("\n%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d / %d = %d\n", a, b, a / b);
    printf("%d %% %d = %d\n", a, b, a % b);
    return 0;
}

