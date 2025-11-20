
#include <stdio.h>
#include<stdlib.h>
#include <string.h>
#define true 1
#define false 0

int turn90(int n,char a[][n],char b[][n]);
int turn180(int n,char a[][n],char b[][n]);
int turn270(int n,char a[][n],char b[][n]);
int mirror(int n,char a[][n],char b[][n]);
int nochange(int n,char a[][n],char b[][n]);
int combination(int n,char a[][n],char b[][n]);
int main(){
    int n,way,row,col;
    scanf("%d",&n);
    getchar();
    char a[n][n],b[n][n];
    for(row=0;row<n;row++)
    {
        for(col=0;col<n;col++)
        {
            scanf("%c",&a[row][col]);
        }
        getchar();
    }

    for(row=0;row<n;row++)
    {
        for(col=0;col<n;col++)
        {
            scanf("%c",&b[row][col]);
        }
        if(row<n-1)
        getchar();
    }

    if(turn90(n,a,b))
    {
        way=1;
    }
    else if(turn180(n,a,b))
    {
        way=2;
    }
    else if(turn270(n,a,b))
    {
        way=3;
    }
    else if(mirror(n,a,b))
    {
        way=4;
    }
    else if(combination(n,a,b))
    {
        way=5;
    }
    else if(nochange(n,a,b))
    {
        way=6;
    }
    else
    {
        way=7;
    }
    printf("%d",way);
    return 0;
}

int turn90(int n,char a[][n],char b[][n])
{
    int ismatch=true,row,col;
    for(row=0;row<n&&ismatch==1;row++)
    {
        for(col=0;col<n&&ismatch==1;col++)
        {
            if(a[row][col]!=b[col][n-1-row])
            {
                ismatch=false;
            }
        }
    }
    return ismatch;
}
int turn180(int n,char a[][n],char b[][n])
{
    int ismatch=true,row,col;
    for(row=0;row<n&&ismatch==1;row++)
    {
        for(col=0;col<n&&ismatch==1;col++)
        {
            if(a[row][col]!=b[n-1-row][n-1-col])
            {
                ismatch=false;
            }
        }
    }
    return ismatch;
}
int turn270(int n,char a[][n],char b[][n])
{
    int ismatch=true,row,col;
    for(row=0;row<n&&ismatch==1;row++)
    {
        for(col=0;col<n&&ismatch==1;col++)
        {
            if(a[row][col]!=b[n-1-col][row])
            {
                ismatch=false;
            }
        }
    }
    return ismatch;
}
int mirror(int n,char a[][n],char b[][n])
{
    int ismatch=true,row,col;
    for(row=0;row<n&&ismatch==1;row++)
    {
        for(col=0;col<n&&ismatch==1;col++)
        {
            if(a[row][col]!=b[row][n-1-col])
            {
                ismatch=false;
            }
        }
    }
    return ismatch;
}
int nochange(int n,char a[][n],char b[][n])
{
    int ismatch=true,row,col;
    for(row=0;row<n&&ismatch==1;row++)
    {
        for(col=0;col<n&&ismatch==1;col++)
        {
            if(a[row][col]!=b[row][col])
            {
                ismatch=false;
            }
        }
    }
    return ismatch;
}


    int combination(int n,char a[][n],char b[][n])
    {
        int row,col;
        char c[n][n];
    for(row=0;row<n;row++)
    {
        for(col=0;col<n;col++)
        {
            c[row][col]=a[row][n-1-col];

        }
    }
    return (turn180(n,c,b)||turn270(n,c,b)||turn90(n,c,b));
    }
