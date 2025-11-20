#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#define area 30
#include<stdbool.h>
//我们认为-1就是Z

int dto3(int n,int* list3);
int _3tobalance(int length,int *balance,bool isneg);
void output(int *balance,int length);
bool isValid(char *str)
{
    int isvalid =true;
    for(int i=0;str[i]!='\0';i++)
    {
        if(!(isdigit(str[i])||(str[i]=='-')))
        {
            isvalid=false;
            break;
        }
    }
    return isvalid;
}
int main()
{
    int n,i,length;
    scanf("%d",&n);
    getchar();
    char str[10001][area]={0};
    int excuted;
    bool isvalid=true,isneg=false;

    for(i=0;i<n;i++)
    {
        gets(str[i]);
    }
    for(i=0;i<n;i++)
    {
        int list3[area]={0};//每次使用要初始化！！否则倘若3tobalance进位之后to3时会有进位残余
        if(isValid(str[i]))
        {
            excuted=atoi(str[i]);
            //printf("%d",excuted);
            isneg=(excuted<0)?true:false;
            if(isneg)
            {
                excuted=-excuted;
            }

            length =dto3(excuted,list3);
            //printf("%d*\n",length);
            length=_3tobalance(length,list3,isneg);
            //printf("%d^\n",length);
            output(list3,length);
        }
        else
        {
            printf("Radix Error");
        }
        if(i<n-1)
            {
                printf("\n");
            }
    }
}

int dto3(int n,int* list3)
{
    int c,length=0;
    while(n>0)
    {
        c=n%3;
        list3[(length++)]=c;
        n/=3;
    }
    return length;
}

int _3tobalance(int length,int *balance,bool isneg)
{
    int i=0;

    for(i=0;i<length;i++)
    {
        if(balance[i]==2)
        {
            balance[i]=-1;
            balance[i+1]+=1;
        }else if(balance[i]==3)
        {
            balance[i]=0;
            balance[i+1]+=1;
        }
    }
    if(balance[length]!=0)
    {
        length++;
    }

    if(isneg==true)
    {
        for(i=0;i<length;i++)
        {
            if(balance[i]==-1)
            {
                balance[i]=1;
            }
            else if(balance[i]==1)
            {
                balance[i]=-1;
            }
        }
    }

    return length;
}

void output(int *balance,int length)
{
    int i=0;
    for(i=length-1;i>=0;i--)
    {
        if(balance[i]>=0)
        {
            printf("%d",balance[i]);
        }
        else if(balance[i]==-1)
        {
            printf("Z");
        }
    }
}
