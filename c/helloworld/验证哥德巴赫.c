#include <stdio.h>
int prime[5000]={0};
int prinum=0;
void select()
{
    int totest[10005]={0};//0是素数
    for(int i=2;i<10000;i++)
    {
        if(!totest[i])
        {
            prime[prinum++]=i;
            for(int j=2;i*j<=10000;j++)
            {
                totest[i*j]=1;
            }
        }
    }
}

int main()
{
    int N,i,j,k,isfound=0;
    select();
    scanf("%d",&N);
    /*for(int i=0;i<prinum;i++)
    {
        printf("%d\n",prime[i]);
    }*/
    for(i=4;i<=N;i+=2)
    {
        isfound=0;
        for(j=0;j<prinum&&!isfound;j++)
        {

            for(k=j;k<primenum&&prime[j]+prime[k]<=i;k++)//k<prinum是必要的.10000的时候2+9973小了之后k再往后窜都是0 就segementation fault了
            {
                if(prime[k]+prime[j]==i)
                {
                    printf("%d=%d+%d",i,prime[j],prime[k]);
                    if(i<N)
                    {
                        printf("\n");
                    }
                    isfound=1;
                    break;
                }
            }
        }
    }
}
