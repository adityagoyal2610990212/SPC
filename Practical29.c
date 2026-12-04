/*Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure.*/
#include<stdio.h>
struct employee
{
    int id;
    char name[20];
    float salary[3];
};
 
int main()
{
    struct employee e[5];
    int i, j;
    float total;
 
    for(i = 0; i < 5; i++)
    {
        printf("enter id, name and 3 salaries of employee %d\n", i + 1);
        scanf("%d %s", &e[i].id, e[i].name);
        for(j = 0; j < 3; j++)
        {
            scanf("%f", &e[i].salary[j]);
        }
    }
 
    printf("\nID\tName\tAverage Salary\n");
    for(i = 0; i < 5; i++)
    {
        total = 0;
        for(j = 0; j < 3; j++)
        {
            total = total + e[i].salary[j];
        }
        printf("%d\t%s\t%.2f\n", e[i].id, e[i].name, total / 3);
    }
    return 0;
}

