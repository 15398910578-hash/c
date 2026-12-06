#include<stdio.h>
int main(){
    int n=0,stk[1000];
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&stk[i]);
    }
    int result=0;
    for(int i=0;i<n;i++){
        double temp = stk[i]/3;
        if(temp==(int)temp) result++;
    }
    printf("%d",result);
}