#include <stdio.h>
int reverse_number(int n)
{
    int reverse=0;
    while(n!=0)
    {
        reverse=reverse*10+n%10;
        n/=10;
    }
    return reverse;
}

int main()
{
    int a;
    scanf("%d",&a);
    printf("%d",reverse_number(a));
}
