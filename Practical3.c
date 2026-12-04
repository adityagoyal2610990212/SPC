/*Write a program using macros and preprocessor directives. 
    Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code.*/
#include<stdio.h>
/* macros are defined below */
#define PI 3.14
#define SCHOOL "Chitkara University"
#define SQUARE(x) (x)*(x)
 
int main()
{
    int r;
    // printf("this line is a comment so it will not run\n");
    printf("College is %s\n", SCHOOL);
    printf("Value of PI is %.2f\n", PI);
    printf("Square of 6 is %d\n", SQUARE(6));
    printf("enter the radius\n");
    scanf("%d", &r);
    printf("Area of circle is %.2f\n", PI * SQUARE(r));
    return 0;
}

