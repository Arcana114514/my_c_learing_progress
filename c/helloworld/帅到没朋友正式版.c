#include<stdio.h>
#include<stdlib.h>
#include<string.h>


int main(){
int list[100005]={0};
int N,K,M,temp;
int i,j;
scanf("%d",&N);
for(i=0;i<N;i++){
    scanf("%d",&K);
    if(K==1){
        scanf("%d",&temp);
    }else{
        for(j=0;j<K;j++){
            scanf("%d",&temp);
       list[temp]++;
        }
        }
    }

scanf("%d",&M);
int handsomenum=0;
int is_first=1;
for(i=0;i<M;i++){
    scanf("%d",&temp);
    if(!list[temp]){
        if (!is_first){
            printf(" ");
        }
        printf("%05d",temp);
        list[temp]++;
        handsomenum++;
        is_first=0;
    }
}


    if(!handsomenum){
    printf("No one is handsome");

}
}


