#include <stdio.h>
#include <stdlib.h>
#define SIZE 10000
int half_search_of_file(FILE *f,int key)
{
    fseek(f,0,SEEK_END);
    long long lower=0,upper,middle;
    int v;
    upper=ftell(f)/sizeof(int);
    while (upper>=lower)
    {
        middle=(upper+lower)/2;
        fseek(f,middle*sizeof(int),SEEK_SET);
        fread(&v,sizeof(int),1,f);
        if(key==v) return middle;
        else if(key>v) lower=middle+1;
        else upper=middle-1;
    }
    return -1;
}
int main()
{
    FILE *sourcef;
    int list[SIZE]={0},listnum=0,key;
    for(;listnum<SIZE-1;listnum++)
    {
        list[listnum]=listnum*2+1;
    }

    sourcef=fopen("Source.txt","wb+");
    fwrite(list,sizeof(int),listnum,sourcef);
    rewind(sourcef);
    printf("input:");
    scanf("%d",&key);
    while(key!=-1)
    {
        int place=half_search_of_file(sourcef,key);
        if(place==-1)
        {
            printf("not found\n");
        }else
        {
            printf("NO.%d\n",place);
        }
        printf("input:");
        scanf("%d",&key);
    }
    printf("That's the end:)");
    fclose(sourcef);
}


