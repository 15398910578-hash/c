#include<stdio.h>

int stk[10000][10000];

void re (int a,int b,int c,int d){
    for (int i=a-1;i<c;i++){
        for(int j=b-1;j<d;j++){
            stk[i][j]++;
        }
    }
}

int main(){
    int n,m,x1,y1,x2,y2;
    scanf("%d%d",&n,&m);
    for(int i=0;i<m;i++){
        scanf("%d%d%d%d",&x1,&y1,&x2,&y2);
        re(x1,y1,x2,y2);
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d",stk[i][j]%2);
        }
        printf("\n");
    }
    return 0;
}