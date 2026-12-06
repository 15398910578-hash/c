#include<stdio.h>


int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,stk[n+5],sum=0;
        scanf("%d",&n);
        for(int i=0;i<n;i++){
            scanf("%d",&stk[i]);
            sum += stk[i];
        }
        if(sum%5 != 0 || n<5 ){printf("F");continue;}

    }
}