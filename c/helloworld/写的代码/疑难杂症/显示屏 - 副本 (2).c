#include <stdio.h>
#include<stdlib.h>
#include <string.h>
char digits[10][5][4] = {
    // 0
    {
        "XXX",
        "X.X",
        "X.X",
        "X.X",
        "XXX"
    },
    // 1
    {
        "..X",
        "..X",
        "..X",
        "..X",
        "..X"
    },
    // 2
    {
        "XXX",
        "..X",
        "XXX",
        "X..",
        "XXX"
    },
    // 3
    {
        "XXX",
        "..X",
        "XXX",
        "..X",
        "XXX"
    },
    // 4
    {
        "X.X",
        "X.X",
        "XXX",
        "..X",
        "..X"
    },
    // 5
    {
        "XXX",
        "X..",
        "XXX",
        "..X",
        "XXX"
    },
    // 6
    {
        "XXX",
        "X..",
        "XXX",
        "X.X",
        "XXX"
    },
    // 7
    {
        "XXX",
        "..X",
        "..X",
        "..X",
        "..X"
    },
    // 8
    {
        "XXX",
        "X.X",
        "XXX",
        "X.X",
        "XXX"
    },
    // 9
    {
        "XXX",
        "X.X",
        "XXX",
        "..X",
        "XXX"
    }
};

int main()
{
    int n,length,i,j,k,pos;
    char list[5][405]={0};
    char num[101]={0};
    scanf("%d",&n);
    scanf("%s",&num);
    length=n*4-1;
    for(i=0;i<n;i++)
    {
        pos=4*i;    //j和k对应digits列表
        int digit=num[i]-'0';
        for(j=0;j<5;j++)
        {
            for(k=0;k<3;k++)
            {
                list[j][pos+k]=digits[digit][j][k];
            }
            if(i<n-1)
            list[j][pos+3]='.';

        }
    }

    for(j=0;j<5;j++)
    {
        printf("%s",&list[j]);
        if(j<4)
        {
            printf("\n");
        }
    }
}
