#include<stdio.h>
#include<math.h>

int main(){
    int a=1,b=1,c=0,d=0;
    while(b<2025){
        c = c + 2025/b;
        b++;
    }
    printf("%d",c);
}
