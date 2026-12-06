#include<stdio.h>
int n,k,chess[11][11];
int visited[11][11]={0},stk[100],top=0,num=0;
int order=0;
int dx[8] = {-1, -1, 0, 1, 1, 1, 0, -1};
int dy[8] = {0, 1, 1, 1, 0, -1, -1, -1};
int used[100][100][100][100] = {0};

int dfs(int x,int y){
    if(x == n-1 && y == n-1)return;
    for(int i=0;i<8;i++){
        if(chess[x+dx[i]][y+dy[i]] == (num+1)%k && !visited[x][y]){
            visited[x][y]=1;
            if (dx[i] != 0 && dy[i] != 0 && used[x][y+dy[i]][x+dx[i]][y])continue;
            dfs(x+dx[i],y+dy[i]);
        }
    }
}


int main(){
    scanf("%d%d",&n,&k);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&chess[i][j]);
        }
    }
    dfs(0,0);
}