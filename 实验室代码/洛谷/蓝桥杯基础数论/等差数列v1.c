#include<stdio.h>
#include<math.h>
#include<stdlib.h>

int main(){
    int max = 0, d = 1, n = 0,mini= 0;
    int stk[10000000] = {0};
    scanf("%d", &n);
    for(int i= 0; i<n;i++){
        scanf("%d",&stk[i]);
        max = max > stk[i]? max : stk[i];
        mini = mini < stk[i]? mini : stk[i];
        d = d < abs(stk[i]-stk[i-1])? d : abs(stk[i]-stk[i-1]);
    }
    printf("%d",(max-mini)/d);
}