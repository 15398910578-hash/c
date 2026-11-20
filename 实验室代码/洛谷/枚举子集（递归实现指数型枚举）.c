#include<stdio.h>
#include<math.h>

int main(){
    int stk[10000]={0},n;
    scanf("%d",&n);
    stk[n-1]=-1;
    for(int i=0;i<pow(2,n);i++){
        stk[n-1]++;
        for(int j=n-1;j>0;j--){
            if(stk[j]==2){
                stk[j]=0;
                stk[j-1]++;
            }
        }
        for(int j=0;j<n;j++){
            if(stk[j]%2==0)printf("N");
            else printf("Y");
        }
        printf("\n");
    }  
}
