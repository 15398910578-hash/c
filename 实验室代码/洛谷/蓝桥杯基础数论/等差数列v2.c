#include<stdio.h>
#include<stdlib.h>

int compare(const void *a,const void *b){
    return *(int*)a-*(int*)b;
}

int main(){
    int max = 0, d = 100000, n = 0,mini= 100000;
    int stk[10000000] = {0};
    scanf("%d", &n);
    for(int i= 0; i<n;i++){
        scanf("%d",&stk[i]);
        max = max > stk[i]? max : stk[i];
        mini = mini < stk[i]? mini : stk[i];
    }
    qsort(stk,n,sizeof(int),compare);
    for(int i=1; i<n;i++){
        d = d < abs(stk[i]-stk[i-1])? d : abs(stk[i]-stk[i-1]);
    }
    if(d == 0){
        printf("%d",n);
        return 0;
    }
    printf("%d",(max-mini)/d+1);
}