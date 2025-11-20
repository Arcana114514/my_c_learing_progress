#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int m_search(int temp,int list[],int inlist_num){
    int is_inlist=0;
    int k;
    for(k=0;k<inlist_num;k++){
        if(temp==list[k]){
            is_inlist=1;
            break;
        }
    }
    return is_inlist;
}

int main(){
int list[100000]={0};
int N,K,M,inlist_num=0,temp;
int i,j;
scanf("%d",&N);
for(i=0;i<N;i++){
    scanf("%d",&K);
    if(K==1){
        scanf("%d",&temp);
    }else{
        for(j=0;j<K;j++){
            scanf("%d",&temp);
        if(!m_search(temp,list,inlist_num)){
            list[inlist_num++]=temp;
        }
        }
    }
}

scanf("%d",&M);
int handsomenum=0 ,hslist[100001];
for(i=0;i<M;i++){
    scanf("%d",&temp);
    if(!m_search(temp,list,inlist_num)&&!m_search(temp,hslist,handsomenum)){
        hslist[handsomenum++]=temp;
    }
}

if(!handsomenum){
    printf("No one is handsome");
}else{
    for(i=0;i<handsomenum-1;i++){
    printf("%05d ",hslist[i]);
}
    printf("%05d",hslist[i]);
}
}

