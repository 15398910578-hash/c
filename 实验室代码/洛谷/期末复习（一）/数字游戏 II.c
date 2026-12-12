#include<stdio.h>
int stk[4][4];
int lastx[16] = {0},xt= 0,lasty[16] = {0},yt = 0;
//nt a[2][2] = {{0,1},{0,1}},b[2][2] = {{2,3},{0,1}},c[2][2] = {{0,1},{2,3}},d[2][2] = {{2,3},{,2,3}};
   // x  y

void dfs(int x,int y){
    if(y == 4)return;
    if(stk[x][y] == 0 || (x == lastx[xt] && y == lasty[yt])){
        stk[x][y]++;
        if(stk[x][y] > 4){
            stk[x][y] = 0;
            if(xt == 0)return;
            x = lastx[--xt];
            y = lasty[--yt];
            dfs(x,y);
            return;
        }
        for(int i = 0; i < 4; i++){
            if(i != y && stk[x][i] == stk[x][y]){
                stk[x][y] = 0;
                x = lastx[--xt] , y = lasty[--yt];
                lastx[xt] = 0,lasty[yt] = 0;
                dfs(x,y);
            }
        }
        for(int i = 0; i < 4; i++){
            if(i != x && stk[i][y] == stk[x][y]){
                stk[x][y] = 0;
                x = lastx[--xt] , y = lasty[--yt];
                dfs(x,y);
            }
        }
        if(x < 2&& y < 2){
            for(int i = 0;i < 2; i++){
                for(int j = 0;j < 2;j++){
                    if(i != x && j != y){
                        if(stk[x][y] == stk[i][j]){
                            stk[x][y] = 0;
                            x = lastx[--xt] , y = lasty[--yt];
                            dfs(x,y);}                        
                    }
                }
            }
        }
        if(x > 1&& y < 2){
            for(int i = 2;i < 4; i++){
                for(int j = 0;j < 2;j++){
                    if(i != x && j != y){
                        if(stk[x][y] == stk[i][j]){
                            stk[x][y] = 0;
                            x = lastx[--xt] , y = lasty[--yt];
                            dfs(x,y);}                        
                    }
                }
            }
        }
        if(x < 2&& y > 1){
            for(int i = 0;i < 2; i++){
                for(int j = 2;j < 4;j++){
                    if(i != x && j != y){
                        if(stk[x][y] == stk[i][j]){
                            stk[x][y] = 0;
                            x = lastx[--xt] , y = lasty[--yt];
                            dfs(x,y);}               
                    }
                }
            }
        }
        if(x > 1&& y > 1){
            for(int i = 2;i < 4; i++){
                for(int j = 2;j < 4;j++){
                    if(i != x && j != y){
                        if(stk[x][y] == stk[i][j]){
                            stk[x][y] = 0;
                            x = lastx[--xt] , y = lasty[--yt];
                            dfs(x,y);}                        
                    }
                }
            }
        }
        lastx[xt++] = x , lasty[yt++] = y;
        dfs(x,y);
    }else {
        if(x == 3){x = 0,y++;}
        else x++;
        dfs(x,y);
    }
}

int main(){
    
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            scanf("%d",&stk[i][j]);
        }
    }
    dfs(0,0);
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            printf("%d%c", stk[i][j], j == 3 ? '\n' : ' ');
        }
    }
    return 0;
}