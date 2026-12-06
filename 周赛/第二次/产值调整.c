#include<stdio.h>

int main(){
    int a,b,c,t,k,i;
    scanf("%d",&t);
    while(t--){
        scanf("%d%d%d%d",&a,&b,&c,&k);
        for(i=0;i<k;i++){
            int na=(b+c)/2;
            int nb=(a+c)/2;
            int nc=(a+b)/2;
            if(na==a&&nb==b&&nc==c) break;
            a=na;b=nb;c=nc;
        }
        printf("%d %d %d\n",a,b,c);
    }
    return 0;
}