#include<stdio.h>
#include<math.h>
int main(){
    long long w,h;
    scanf("%lld%lld",&w,&h);
    long long result=0;
    long long wn=0,hn=0;
    int mini = (int)sqrt(fmin(w+3,h));
    for(int i=2;i<=mini;i++){
        if(w%i==0 && h%i==0){
            wn = w/i;
            hn = h/i;
            result = wn*hn;
            break;
        }
    }
//    result = wn*hn;
    printf("%lld",result);
}
//