#include <stdio.h>
#include<stdlib.h>
int cmp(const void *a,const void *b)
{
    return *(int *)a-*(int *)b;
}

int main()
{
    int a[50005]={0},b[50005]={0},n,m,i,j,win=0;
    scanf("%d",&n);
    m=n;
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
     for(i=0;i<n;i++)
    {
        scanf("%d",&b[i]);
    }
    qsort(a,n,sizeof(int),cmp);
    qsort(b,n,sizeof(int),cmp);
    for(i=0,j=0;i<n;i++)
    {
        if(a[i]>=b[j])
        {
            win++;
            j++;
        }
    }
    printf("%d",win);
    return 0;
}
