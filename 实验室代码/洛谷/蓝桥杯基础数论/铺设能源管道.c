#include<stdio.h>


int main(){
    int n,m = 1;
    scanf("%d",&n);
    while(m<n){
        m *= 10;
    }
    printf("%d",m);
}