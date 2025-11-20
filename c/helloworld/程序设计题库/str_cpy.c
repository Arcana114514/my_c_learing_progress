#include <stdio.h>
#include<string.h>

int str_cmp(char *str1,char *str2)
{
    do
    {
        if(*str1>*str2)
        {
            return 1;
        }
        else if(*str1<*str2)
        {
            return -1;
        }
    }while(*str1++!='\0'&&*str2++!='\0');

    if(*str1=='\0'&&*str2=='\0')
    {
        return 0;
    }
    else if(*str1=='\0')
        return -1;
    else
        return 1;
}

int main()
{
    int c=str_cmp("fuck","you");
    printf("%d",c);
}


