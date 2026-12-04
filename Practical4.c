/*Write a C program to take user input of name, age, and marks in three subjects. Print the details in a formatted way.*/
#include<stdio.h>
int main()
{
    char name[30];
    int age;
    int m1, m2, m3, total;
    float avg;
 
    printf("enter your name\n");
    scanf("%s", name);
    printf("enter your age\n");
    scanf("%d", &age);
    printf("enter marks of three subjects\n");
    scanf("%d %d %d", &m1, &m2, &m3);
 
    total = m1 + m2 + m3;
    avg = total / 3.0;
 
    printf("\n----- Student Details -----\n");
    printf("Name    : %s\n", name);
    printf("Age     : %d\n", age);
    printf("Subject1: %d\n", m1);
    printf("Subject2: %d\n", m2);
    printf("Subject3: %d\n", m3);
    printf("Total   : %d\n", total);
    printf("Average : %.2f\n", avg);
    return 0;
}

