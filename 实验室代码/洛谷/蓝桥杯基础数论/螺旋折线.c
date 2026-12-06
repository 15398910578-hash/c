#include<stdio.h>
int x=0,y=0;
int wx[4] = {-1,0,1,0};
int wy[4] = {0,1,0,-1};


int main(){
    int m,n,i=0,a=0,way=0;
    scanf("%d%d",&m,&n);
    while(x!=m || y!=n){
        x+=wx[i%4];
        y+=wy[i%4];
        if(a == 2){
            x+=wx[i%4];
            y+=wy[i%4];
            a=0;
        }
        i++;
        way++;
    }
    printf("%d",way);
}