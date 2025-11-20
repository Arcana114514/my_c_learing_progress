#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n,k,list[1009]={0},i,j,fine=0;
    scanf("%d %d",&n,&k);
    for(int lp=0;lp<n;lp++)
    {
        scanf("%d",&list[lp]);
    }
    for(i=0;i<n-1;i++)
    {
        int minplace=i;
        for(j=i+1;j<n;j++)
        {
            if(list[j]<list[minplace])
            {
                minplace=j;
            }
        }
        int t=list[i];
        list[i]=list[minplace];
        list[minplace]=t;
    }
    for(i=0;i<n;i++)
    {
        int total=list[i];
        for(j=i+1;j<n;j++)
        {
            if(list[j]-list[i]>k)
            {
                break;
            }
            else
            {
                total+=list[j];
            }
        }
        if(total>fine)
        {
            fine=total;
        }
    }
    printf("%d",fine);
}
