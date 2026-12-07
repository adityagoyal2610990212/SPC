/*Write a program to evaluate each of the following equations.
    (i) V = u + at. (ii) S = ut+1/2at² (iii) T=2*a+√b+9c (iv) H=√b²+p²*/
#include<stdio.h>
#include<math.h>
int main()
{
    float u, a, t, v, s;
    float b, c, T;
    float p, H;
 
    printf("enter u, a and t\n");
    scanf("%f %f %f", &u, &a, &t);
    v = u + a * t;
    s = u * t + 0.5 * a * t * t;
    printf("V = %.2f\n", v);
    printf("S = %.2f\n", s);
 
    printf("enter a, b and c\n");
    scanf("%f %f %f", &a, &b, &c);
    T = 2 * a + sqrt(b) + 9 * c;
    printf("T = %.2f\n", T);
 
    printf("enter b and p\n");
    scanf("%f %f", &b, &p);
    H = sqrt(b * b + p * p);
    printf("H = %.2f\n", H);
    return 0;
}

