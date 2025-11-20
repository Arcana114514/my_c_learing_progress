#include <stdio.h>
void to_nary(int n,int g){
    n-=1;
  if(n<g){
    printf("%c",n+'A');
  }else{

    to_nary(n/g,g);
    printf("%c",n%g+'A');
  }
}
int main(){
int n,g=26;
  scanf("%d",&n);
  to_nary(n,g);
}
