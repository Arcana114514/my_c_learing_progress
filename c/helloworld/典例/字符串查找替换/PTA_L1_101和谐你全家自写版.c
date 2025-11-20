#include <stdio.h>
#include <ctype.h>
#include <string.h>
char cen[102][11]={0};
char text[5005]={0};
int main()
{
   int n,k,count=0;
   char t;
   scanf("%d",&n);
   for(int i=0;i<n;i++)
   {
       scanf("%s",cen[i]);
   }
   scanf("%d",&k);
   while((t=getchar())!='\n');
   fgets(text,5005,stdin);
   //gets(text);
   text[strlen(text)]='\0';
   int length=strlen(text);
   for(int i=0;i<n;i++)
   {
       char *p;
       while(p=strstr(text,cen[i]))
       {
           count++;
           memset(p,-1,strlen(cen[i]));
           *(p+strlen(cen[i])-1)=-2;
       }
   }
   if(count>=k)
   {
       printf("%d\nHe Xie Ni Quan Jia!",count);
   }
   else
   {
       for(int i=0;i<length;i++)
       {
           if(text[i]==-1||text[i]==-2)
           {
                printf("<censored>");
                while(i<length&&text[i]!=-2)
                {
                    i++;
                }
           }
           else
           {
               printf("%c",text[i]);
           }
       }
   }
}
