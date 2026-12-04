/*Create a program to add two complex numbers using the concept of structures in C.*/
#include<stdio.h>
struct complex
{
    float real;
    float imag;
};
 
int main()
{
    struct complex c1, c2, sum;
 
    printf("enter real and imaginary part of first number\n");
    scanf("%f %f", &c1.real, &c1.imag);
    printf("enter real and imaginary part of second number\n");
    scanf("%f %f", &c2.real, &c2.imag);
 
    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;
 
    printf("sum = %.1f + %.1fi", sum.real, sum.imag);
    return 0;
}

