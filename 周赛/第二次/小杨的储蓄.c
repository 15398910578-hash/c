#include<stdio.h>
int main(){
    int n,d,temp = 0;
    int stk[1000] = {0};
    scanf("%d%d",&n,&d);
    for(int i=1;i<=d;i++){
        scanf("%d",&temp);
        stk[temp] += i;
    }
    for(int i = 0; i < n ; i++){
        printf("%d ",stk[i]);
    }
    return 0;
}
