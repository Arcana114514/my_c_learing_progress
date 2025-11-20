#include <stdio.h>
#include <ctype.h>

int main()
{
    long long num;
    int each;
    scanf("%lld",&num);
    do
    {
        each=num%128;
        num/=128;
        if(num>0)
        {
            each+=128;
        }
        printf("%02X",each);
        if(num>0)
        {
            printf(" ");
        }
    }while(num>0);
    return 0;
}
/*
#include <stdio.h>
#include <ctype.h>

int main()
{
    long long num;
    int each;
    scanf("%lld",&num);
    if(num==0)
    {
        printf("00");
    }
    while(num>0)
    {
        each=num%128;
        num/=128;
        if(num>0)
        {
            each+=128;
        }
        printf("%02X ",each);
    }

    return 0;
}
*/
