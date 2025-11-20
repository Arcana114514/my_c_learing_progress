#include <stdio.h>
#include <stdlib.h>
char * cpy(char *a,char *b)
{
    char *p=a,*q=b;
    for(;*p!='\0';p++);
    for(;*q!='\0';q++,p++)
    {
        *p=*q;
    }
    *q=*p;
    return a;
}
char
int main()
{
    char a[100],b[100];
    scanf("%s %s",a,b);
    cpy(a,b);
    printf("%s",a);
}


