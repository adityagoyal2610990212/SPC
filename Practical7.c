/*Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations.
    Display results clearly.*/
#include<stdio.h>
int main()
{
    int a, b, c, x, y;
 
    printf("enter two numbers\n");
    scanf("%d %d", &a, &b);
    x = a;
    y = b;
 
    printf("Arithmetic\n");
    printf("a+b = %d\n", a + b);
    printf("a-b = %d\n", a - b);
    printf("a*b = %d\n", a * b);
    printf("a/b = %d\n", a / b);
    printf("a%%b = %d\n", a % b);
 
    printf("\nRelational\n");
    printf("a>b is %d\n", a > b);
    printf("a<b is %d\n", a < b);
    printf("a==b is %d\n", a == b);
    printf("a!=b is %d\n", a != b);
 
    printf("\nLogical\n");
    printf("a>b && b>0 is %d\n", a > b && b > 0);
    printf("a<b || b>0 is %d\n", a < b || b > 0);
    printf("!(a>b) is %d\n", !(a > b));
 
    printf("\nAssignment\n");
    c = a;
    c += b;
    printf("c += b gives %d\n", c);
    c -= 2;
    printf("c -= 2 gives %d\n", c);
    c *= 2;
    printf("c *= 2 gives %d\n", c);
 
    printf("\nIncrement and Decrement\n");
    printf("a++ = %d\n", a++);
    printf("++a = %d\n", ++a);
    printf("b-- = %d\n", b--);
    printf("--b = %d\n", --b);
 
    a = x;
    b = y;
    printf("\nBitwise\n");
    printf("a&b = %d\n", a & b);
    printf("a|b = %d\n", a | b);
    printf("a^b = %d\n", a ^ b);
    printf("a<<1 = %d\n", a << 1);
    printf("a>>1 = %d\n", a >> 1);
    return 0;
}

