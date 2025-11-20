#include <stdio.h>
#include <string.h>
enum {alive,dead};
int main()
{
    int list[105]={alive},n,m,count=0,i=-1,deadnum=0;
    scanf("%d %d",&n,&m);
    while(deadnum<n)
    {
        count=0;
        while(count<m)
        {
            do
            {
                i=(i+1)%n;
            }while(list[i]==dead);
            count++;
        }
        list[i]=dead;
        printf("%d ",i+1);
        deadnum++;
    }
    return 0;
}
