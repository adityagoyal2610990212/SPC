/*Declare variables of different types (int, float, char) and constants. Assign values and print them.
       Experiment with naming conventions and scope.*/
#include<stdio.h>
int x = 100;
 
int main()
{
    int age = 18;
    float marks = 87.5;
    char grade = 'A';
    const float pi = 3.14;
 
    printf("age = %d\n", age);
    printf("marks = %.1f\n", marks);
    printf("grade = %c\n", grade);
    printf("pi = %.2f\n", pi);
    printf("global x = %d\n", x);
 
    {
        int x = 5;
        printf("x inside block = %d\n", x);
    }
    printf("x outside block = %d\n", x);
    return 0;
}

