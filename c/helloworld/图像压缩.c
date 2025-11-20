#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
#define totaltop 16
int list[265]={0},top[totaltop+5]={0};
char pix[30][500]={0};
int findnearplace(int n)
{
    int i,nearplace=0;
    for(i=0;i<totaltop;i++)
    {
        if(abs(n-top[i])<abs(n-top[nearplace]))
        {
            nearplace=i;
        }
    }
    return nearplace;
}
int main()
{
   int n,rlen,i,j,topnum=0;
   char temp[4]={0},c;
   //读取算行长度
   scanf("%d",&n);
   while((c=getchar())!='\n');
   for(i=0;i<n;i++)
   {
       gets(pix[i]);
   }
   rlen = strlen(pix[n-1]);
   //逐一读取统计数字
   for(i=0;i<n;i++)
   {
       for(j=0;j<rlen;j+=2)
       {
           int num;
           sscanf(&pix[i][j],"%2x",&num);
           list[num]++;
       }
   }
   //找到最多的
    for(int loops=0;loops<totaltop;loops++)
    {
        int maxplace=0;
        for(i=0;i<256;i++)
        {
            if(list[i]>list[maxplace])
            {
                maxplace=i;
            }

        }
        top[topnum++]=maxplace;
            list[maxplace]=0;
    }
    for(i=0;i<totaltop;i++)
    {
        printf("%02X",top[i]);
    }
    printf("\n");
   //再逐一压缩转换
 for(i=0;i<n;i++)
   {
       for(j=0;j<rlen;j+=2)
       {
           int num,pos1,pos2;
           pos1=pix[i][j]-(isdigit(pix[i][j])?'0':'A'-10);
           pos2=pix[i][j+1]-(isdigit(pix[i][j+1])?'0':'A'-10);
           num=pos1*16+pos2;
           printf("%X",findnearplace(num));
       }
       if(i<n-1)
       {
           printf("\n");
       }
   }
   //输出
}
