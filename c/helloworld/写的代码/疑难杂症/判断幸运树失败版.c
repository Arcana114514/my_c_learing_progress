#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main()
{
    long long fin;
    char num[20]={0};
    int N,tochange=1,total;
    scanf("%d",&N);
    for(int i=0;i<N;i++)
    {
        total=0;
        scanf("%s",num);
        for(int pos=strlen(num)-1;pos>=0;pos--)
        {
            int j=strlen(num)-pos;
            if((j)%2==1)
            {
                int t=num[pos]-'0',sum=0;
                t*=7;
                do
                {
                    sum=0;

                    while(t>0)
                    {

                        sum+=t%10;
                        t/=10;
                    }
                    t=sum;
                }while(t>9);
                num[pos]=t+'0';
            }
            total+=num[pos]-'0';
        }
        printf("%c",total%8==0?'T':'F');
        if(i<N-1)
        {
            printf(" ");
        }
    }
    return 0;
}
