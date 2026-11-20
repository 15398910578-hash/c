#include<stdio.h>
#include<math.h>

int main(){
    int n,k,stk[100000];
    scanf("%d %d",&n,&k);
    for(int i=0;i<n-1;i++){
        stk[i]=1;
    }
    for(int i=1;i<=pow(k,n);i++){
        stk[n-1]++;
        for(int j=n-1;j>0;j--){
            if(stk[j]==k+1){
                stk[j]=stk[j]%k;
                stk[j-1]++;
            }
        }
        for(int m=0;m<n;m++){
            printf("%d ",stk[m]);
        }
        printf("\n");

    }
/*    for(int i=0;i<pow(n,k);i++){
        for(int j=0;j<k;j++){
            printf("%d",)
        }
    }*/
}