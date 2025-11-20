#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int is_inlist(char*name,char list[][8],int inlist_num){
    int ifinlist=0;
    for(int j =0;j<inlist_num;j++){
        if(strcmp(name,list[j])==0){
            ifinlist=1;
            break;
        }
    }
    return ifinlist;
}

int main(){
    char list[105][8]={0};
    char temp[8];
    int N,K,M,i=0,j=0,inlist_num=0,k=0;
    char c;
    scanf("%d",&N);
    getchar();
    for(i=0;i<N;i++){
        scanf("%d",&K);
        getchar();
        if(K==1){
            fgets(temp,6,stdin);
            temp[5]='\0';
        }else{
            for(j=0;j<K;j++){
                fgets(temp,6,stdin);
                temp[5]='\0';
                if(!is_inlist(temp,list,inlist_num)){
                    strcpy(list[inlist_num++],temp);
                }
            }
        }
    }

        scanf("%d",&M);
        getchar();
        for(k=0;k<M-1;k++){
            fgets(temp,6,stdin);
            temp[5]='\0';
            if(!is_inlist(temp,list,inlist_num)){
                printf("%s ",temp);
            }
        }
        fgets(temp,6,stdin);
            temp[5]='\0';
            if(!is_inlist(temp,list,inlist_num)){
                printf("%s",temp);

    }
}


