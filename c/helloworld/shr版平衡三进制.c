#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>

int main() {
    char str[20];
    int num[25];
    char ans[25];

    int n;
    scanf("%d",&n);

    for (int l=0;l<n;l++) {
        scanf(" %[^\n]",str);

        int flag1=1;
        int len=strlen(str);
        if (str[0]!='-' && isdigit(str[0])==0) {
            flag1=0;
            goto ATOI;
        }
        for (int i=1;i<len;i++) {
            if (isdigit(str[i])==0) {
                flag1=0;
                break;
            }
        }

        ATOI:
        int x=0;
        if(flag1){
            x=atoi(str);
        } else {
            printf("Radix Error\n");
            continue;
        }

        int flag2=0;
        if (x<0) {
            flag2=1;
            x=-x;
        } else if (x==0) {
            printf("0\n");
            continue;
        }

        int i=0;
        while (x > 0) {
            num[i] = x % 3;
            x = x/3;
            i++;
        }

        num[i]=0;
        for (int j=0;j<i+1;j++) {
            switch (num[j]) {
                case 0:
                    ans[j]='0';
                    break;
                case 1:
                    ans[j]='1';
                    break;
                case 2:
                    ans[j]='Z',
                    num[j+1]+=1;
                    break;
                case 3:
                    ans[j]='0',
                    num[j+1]+=1;
                    break;
            }
        }
        if (flag2) {
            for (int j=0;j<i+1;j++) {
                if (ans[j]=='1') {
                    ans[j]='Z';
                } else if (ans[j]=='Z') {
                    ans[j]='1';
                }
            }
        }

        if (ans[i]!='0') {
            printf("%c",ans[i]);
        }
        for (int k=i-1;k>=0;k--) {
            printf("%c",ans[k]);
        }
        printf("\n");
    }
    return 0;
}