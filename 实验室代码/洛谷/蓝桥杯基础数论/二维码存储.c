#include<stdio.h>



int main(){
    long long n,m,time = 0;
    scanf("%d%d",&n,&m);
    if(m%32==0){
        time = m;
    }else{
        time = (m/32 + 1)*32;
    }
    
    while(m<=time){
        m++;
    }
    printf("%lld\n",m*n/8);
}