/*Create a program that calculates grades based on marks using if-else and else-if ladder. 
    Implement a switch-case for displaying grade remarks.*/
#include<stdio.h>
int main()
{
    int marks;
    char grade;
 
    printf("enter marks\n");
    scanf("%d", &marks);
 
    if(marks >= 90)
        grade = 'A';
    else if(marks >= 80)
        grade = 'B';
    else if(marks >= 70)
        grade = 'C';
    else if(marks >= 60)
        grade = 'D';
    else if(marks >= 40)
        grade = 'E';
    else
        grade = 'F';
 
    printf("Grade is %c\n", grade);
 
    switch(grade)
    {
        case 'A':
            printf("Outstanding");
            break;
        case 'B':
            printf("Excellent");
            break;
        case 'C':
            printf("Very Good");
            break;
        case 'D':
            printf("Good");
            break;
        case 'E':
            printf("Satisfactory");
            break;
        default:
            printf("Fail");
    }
    return 0;
}

