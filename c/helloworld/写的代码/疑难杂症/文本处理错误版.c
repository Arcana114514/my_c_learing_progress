#include <stdio.h>
#include <string.h>

int main()
{
    char str[30000]={0};
    int q,dowhat,i;
     int a,b;
    scanf("%d",&q);
    getchar();
    gets(str);
    for(i=0;i<q;i++)
    {
        char anotherstr[10000]={0};
        scanf("%d",&dowhat);
        getchar();
        switch(dowhat)
        {
        case 1:
            gets(anotherstr);
            strcat(str,anotherstr);
            printf("%s",str);
            break;
        case 2:
            scanf("%d %d",&a,&b);
            getchar();
            strncpy(str,str+a,b);
            *(str+b)='\0';
            printf("%s",str);
            break;
        case 3:
            char temp[10000]={0};//¿ÉÄÜÒç³ö
            scanf("%d",&a);
            getchar();
            gets(anotherstr);
            strcpy(temp,str+a);
            strcpy(str+a,anotherstr);
            strcpy(str+strlen(str),temp);
            printf("%s",str);
            break;
        case 4:
            char* place;
            gets(anotherstr);
            place = strstr(str,anotherstr);
            if(place==NULL)
            {
                printf("-1");
            }
            else
            {
                printf("%d",place-str);
            }
        }
        if(i<q-1)
        {
            printf("\n");
        }
    }
}
