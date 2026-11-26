#include <stdio.h>
int main(){
    int t;
    scanf("%d", &t);
    while(t--){
        long long n, x, y;
        scanf("%lld%lld%lld", &n, &x, &y);
        if(x > y){ printf("0\n"); continue; }
        printf("%lld\n", y - x + 1);
    }
    return 0;
}