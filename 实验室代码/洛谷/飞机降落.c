#include<stdio.h>

int n,t[10000],d[10000],l[100000],time=0,used[10000];

int dfs(int depth,int time){
    if(depth==n)return 1;
    for(int i =0; i<n;i++){
        if(used[i])continue;
        int start =time>t[i]?time : t[i];
        if(start>t[i]+d[i])continue;
        used[i]=1;
        if(dfs(depth+1,start+l[i])){
            used[i]=0;
            return 1;
        }
        used[i]=0;
    }
    return 0;
}

int main(){
    int q;
    scanf("%d",&q);
    while(q--){
        scanf("%d",&n);
        for(int i=0;i<n;i++){
            scanf("%d%d%d",&t[i],&d[i],&l[i]);
            used[i]=0;
        }
        puts(dfs(0,0)?"YES":"NO");
    }
}