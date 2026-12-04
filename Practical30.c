/*Write a menu driven program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc.*/
#include<stdio.h>
#include<string.h>
int main()
{
    char s1[50] = "Chitkara", s2[50] = "University", s3[100];
    int ch, i, len;
 
    do
    {
        printf("\n1.strlen 2.strcpy 3.strcat 4.strcmp 5.strrev 6.exit\n");
        printf("enter your choice\n");
        scanf("%d", &ch);
 
        switch(ch)
        {
            case 1:
                printf("length of %s is %lu\n", s1, strlen(s1));
                break;
            case 2:
                strcpy(s3, s1);
                printf("copied string is %s\n", s3);
                break;
            case 3:
                strcpy(s3, s1);
                strcat(s3, s2);
                printf("joined string is %s\n", s3);
                break;
            case 4:
                printf("strcmp of %s and %s is %d\n", s1, s2, strcmp(s1, s2));
                break;
            case 5:
                len = strlen(s1);
                printf("reverse of %s is ", s1);
                for(i = len - 1; i >= 0; i--)
                    printf("%c", s1[i]);
                printf("\n");
                break;
            case 6:
                printf("program ended\n");
                break;
            default:
                printf("wrong choice\n");
        }
    }while(ch != 6);
    return 0;
}

