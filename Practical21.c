/*Experiment with auto, static, register, and extern variables.*/
#include<stdio.h>
int count = 10;
 
void show()
{
    auto int a = 0;
    static int s = 0;
    a++;
    s++;
    printf("a = %d  s = %d\n", a, s);
}
 
int main()
{
    register int i;
    extern int count;
    printf("value of extern variable = %d\n", count);
 
    for(i = 1; i <= 3; i++)
    {
        show();
    }
    return 0;
}
