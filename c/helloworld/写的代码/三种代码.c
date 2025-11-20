#include <stdio.h>
#include<stdbool.h>
void select_sort(int *a,int n);
void bubble_sort(int *a,int n);
void insert_sort(int *a,int n);
int main()
{
    int i,j,minplace,r,a[50],n;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    insert_sort(a,n);
    for(i=0;i<n;i++)
    {
        printf("%d",a[i]);
        if(i<n-1)
        {
            printf(" ");
        }
    }
}

void select_sort(int *a,int n)
{
    int i,j,minplace,r;
    for(i=0;i<n-1;i++)
    {
        minplace=i;
        for(j=i+1;j<n;j++)
        {

            if(a[j]<a[minplace])
            {
                minplace=j;
            }
            r=a[i];
            a[i]=a[minplace];
            a[minplace]=r;
        }
    }
}


void bubble_sort(int *a,int n)
{
    int i,r;
    bool flag=true;
    while(flag)
    {
        flag=false;
        for(i=0;i<n-1;i++)
        {
            if(a[i]>a[i+1])
            {
                r=a[i];
                a[i]=a[i+1];
                a[i+1]=r;
                flag=true;
            }
        }
    }
}

void insert_sort(int *a,int n)
{
    int i,j,k,r;
    for(i=1;i<n;i++)
    {
        j=i-1;
        while(j>=0&&a[j]>a[i])
        {
            j--;
        }
        r=a[i];
        for(k=i-1;k>=j+1;k--)
        {
            a[k+1]=a[k];
        }
        a[j+1]=r;
    }
}
