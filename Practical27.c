/*Create a program to add two distances in inch & feet using the concept of structures.*/
#include<stdio.h>
struct distance
{
    int feet;
    float inch;
};
 
int main()
{
    struct distance d1, d2, d3;
 
    printf("enter first distance in feet and inch\n");
    scanf("%d %f", &d1.feet, &d1.inch);
    printf("enter second distance in feet and inch\n");
    scanf("%d %f", &d2.feet, &d2.inch);
 
    d3.feet = d1.feet + d2.feet;
    d3.inch = d1.inch + d2.inch;
 
    while(d3.inch >= 12)
    {
        d3.inch = d3.inch - 12;
        d3.feet = d3.feet + 1;
    }
    printf("total distance = %d feet %.1f inch", d3.feet, d3.inch);
    return 0;
}

