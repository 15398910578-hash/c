#include<stdio.h>
long long n,a,b,c,s[1000000],add[1000000]={0},result=0;


int main(){
    scanf("%lld%lld%lld%lld",&n,&a,&b,&c);
    for (int i=1;i<=n;i++){
        scanf("%lld",&s[i]);
        add[i]=s[i] + add[i-1];
    }
    for(int r=1;r<=n;r++){
        int 
    }
    printf("%lld",result);
}