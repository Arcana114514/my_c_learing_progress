#include <stdio.h>

int main() {
   //读取
   int n,s,m,i=0,count=0,deadnum=0;
   scanf("%d %d %d",&n,&s,&m);
   int a[1000]={0};
   //创建活列表
   for(int t = 0;t<n;t++){
    a[t]=1;
   }
   //从第s个开始
   i=s-1;
   count++;
   while(deadnum<n){
        while(count<m){
            i++;
            if(i>n-1){
                i-=n;
            }
            if(a[i]){
                count++;
            }
        }
        a[i]=0;
        printf("%d ",i+1);
        deadnum++;
        count=0;
   }
   //数到m(跳过四的)输出
   //输出最后一个
   /*while(!a[i]){
    i++;
    if(i>n-1){
                i-=n;
    }
   }
   printf("%d",i+1);*/
}
