#include<stdio.h>
int main(){
    int t;long long stk[100000] = {0};
    scanf("%d",&t);
    for(int i=0;i<t;i++){
        scanf("%lld",&stk[i]);
        if(stk[i] % 3 == 0 ){
            printf("%lld\n", 2 * stk[i]);
        }else{
            printf("%lld\n",stk[i]);
        }
    }
    return 0;
}