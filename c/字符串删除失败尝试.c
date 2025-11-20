#include<stdio.h>
int main() {
    int n,ans=0;
    const int m=10007;
    scanf("%d",&n);
    long long int a=1;
    for (int i=1;i<n+1;i++) {
        a = a*(i%m);
        ans += a%m;
    }
    ans = ans % m;
    printf("%d",ans);




    ans=0;
    scanf("%d",&n);
    a=1;
    for (int i=1;i<n+1;i++) {
        a = (a*(i%m))%m;
        ans += a;
    }
    ans = ans % m;
    printf("%d",ans);



    return 0;
}


