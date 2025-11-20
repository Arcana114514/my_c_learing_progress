#include <stdio.h>
#include <string.h>
#include <ctype.h>
#define biggest 505

typedef struct
{
    int r1;
    int c1;
    int r2;
    int c2;
    int putted;
    int putted2;
}Delpalce;
 int map[biggest][biggest]={0},deletenum=0,n,m,row1,col1,row2,col2,todelnum=0;
Delpalce todel[25002]={0};
 int isup(int x,int y);
  int isdown(int x,int y);
  int isleft(int x,int y);
  int isright(int x,int y);
int main()
{

   scanf("%d %d",&n,&m);
   for(int i = 0;i<n;i++)
   {
       for(int j =0;j<m;j++)
       {
           scanf("%d",&map[i][j]);
           int number=map[i][j];
           if(!todel[number].putted)
           {
                todel[number].r1=i;
                todel[number].c1=j;
                todel[number].putted=1;
                if(number>todelnum)
                {
                    todelnum=number;
                }
           }
           else
           {
               todel[number].r2=i;
                todel[number].c2=j;
                todel[number].putted2=1;
           }
       }
   }

   int isfirst=1;
   for(int i =1;i<=todelnum;i++)
   {
       if(todel[i].putted2==0)
       {
           continue;
       }
       row1=todel[i].r1;
        col1=todel[i].c1;
        row2=todel[i].r2;
        col2=todel[i].c2;
        if(
                       (isup(row1,col1)&&isup(row2,col2))||
                       (isdown(row1,col1)&&isdown(row2,col2))||
                       (isleft(row1,col1)&&isleft(row2,col2))||
                       (isright(row1,col1)&&isright(row2,col2))
                      )
                   {
                       deletenum++;
                       map[row1][col1]=0;
                       map[row2][col2]=0;
                       if(!isfirst)
                       {
                           printf(" ");
                       }
                       printf("%d",i);
                       isfirst=0;
                    }
   }

}
int isup(int row,int col)
{
    int empty=1;
    for(row=row-1;row>=0;row--)
    {
        if (map[row][col]!=0)
        {
            empty=0;
            break;
        }
    }
    return empty;
}
int isdown(int row,int col)
{
    int empty=1;
    for(row=row+1;row<n;row++)
    {
        if (map[row][col]!=0)
        {
            empty=0;
            break;
        }
    }
    return empty;
}
 int isleft(int row,int col)
{
    int empty=1;
    for(col=col-1;col>=0;col--)
    {
        if (map[row][col]!=0)
        {
            empty=0;
            break;
        }

    }
    return empty;
}

int isright(int row,int col)
{
    int empty=1;
    for(col=col+1;col<m;col++)
    {
        if (map[row][col]!=0)
        {
            empty=0;
            break;
        }
    }
    return empty;
}
