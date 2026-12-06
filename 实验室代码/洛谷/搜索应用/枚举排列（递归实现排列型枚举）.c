#include<stdio.h>
#include<math.h>

int usednum[100000]={0},n,k,stk[100000],nt=1,kt=1;

int used(int stk[]){
    usednum[0]=0;
    for(int m=0;m<k;m++){
        for(int q=0;q<m;q++){
            if(stk[m]==usednum[q]){
                stk[m]++;
            }
            usednum[++q]=stk[m];
        }
    }
    return stk;
}

int main(){
    
    scanf("%d%d",&n,&k);
    for(int i=1;i<=n;i++)nt=n*i;
    for(int i=1;i<=n-k;i++)kt=kt*i;
    for(int i=0;i<k-1;i++)stk[i]=i+1;
    stk[k-1]--;
    for(int i=0;i<nt/kt;i++){
        stk[n-1]++;
        used(stk);
        for(int j=k-1;j>0;j--){
            stk[n-1]++;
            used(stk);
            if(stk[j]==n+1){
                stk[j]=1;
                used(stk);
                stk[j-1]++;
                used(stk);
            }
        }
        for(int j=0;j<k;j++){
            printf("%d ",stk[j]);
        }
        printf("\n");
    }
}