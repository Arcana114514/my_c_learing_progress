#include <stdio.h>
int isprime(int n);
int isfirst=1,a,b;
void pt(int ans)
{
    if(isprime(ans)&&ans>=a&&ans<=b)
        {
            if(!isfirst)
            {
                printf("\n");
            }
            printf("%d",ans);
            isfirst=0;
        }
}

int main()
{
    int d1,d2,d3,d4,d5,ans;
    scanf("%d %d",&a,&b);
    for(d1=1;d1<=9;d1+=2)
    {
        ans=d1;
        pt(ans);
    }
    for(d1=1;d1<=9;d1+=2)
    {
        ans=d1*10+d1;
        pt(ans);
    }

    for(d1=1;d1<=9;d1+=2)
        for(d2=0;d2<=9;d2++)
        {
        ans=d1*100+d2*10+d1;
        pt(ans);
        }
    for(d1=1;d1<=9;d1+=2)
        for(d2=0;d2<=9;d2++)
        {
        ans=d1*1000+d2*100+d2*10+d1;
        pt(ans);
        }
    for(d1=1;d1<=9;d1+=2)
        for(d2=0;d2<=9;d2++)
            for(d3=0;d3<=9;d3++)
            {
                ans=d1*10000+d2*1000+d3*100+d2*10+d1;
                pt(ans);
            }
    for(d1=1;d1<=9;d1+=2)
        for(d2=0;d2<=9;d2++)
            for(d3=0;d3<=9;d3++)
            {
                ans=d1*100000+d2*10000+d3*1000+d3*100+d2*10+d1;
                pt(ans);
            }
    for(d1=1;d1<=9;d1+=2)
        for(d2=0;d2<=9;d2++)
            for(d3=0;d3<=9;d3++)
                for(d4=0;d4<=9;d4++)
            {
                ans = d1*1000000+d2*100000+d3*10000+d4*1000+d3*100+d2*10+d1;
                pt(ans);

            }
     for(d1=1;d1<=9;d1+=2)
        for(d2=0;d2<=9;d2++)
            for(d3=0;d3<=9;d3++)
                for(d4=0;d4<=9;d4++)
            {
                ans = d1*10000000+d2*1000000+d3*100000+d4*10000+d4*1000+d3*100+d2*10+d1;
                pt(ans);
            }
}


int isprime(int n)
{
    if(n==2)
    {
        return 1;
    }
    else if(n<=1||n%2==0)
    {
        return 0;
    }
    else
    {
        int i,ifprime=1;
        for(i=3;i*i<n+5;i++)
        {
            if(n%i==0)
            {
                ifprime=0;
                break;
            }
        }
        return ifprime;
    }
}
