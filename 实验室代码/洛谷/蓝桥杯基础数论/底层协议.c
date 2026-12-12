#include<stdio.h>
int main(){
    long long n;
    scanf("%lld",&n);
    if(n <= 1013) {
        printf("%lld",n);
        return 0;
    }else if(n < 2026){
        printf("1013");
        return 0;
    }else if(n < 3039){

        long long result = n - 1012;
            printf("%lld",result);
           return 0;
    }else{
        long long q = n / 2026,s = n % 2026;
        long long result = 1012 * q + 2 + (s > 1012 ? 1012 : s );
        printf("%lld",result);
        return 0;
    }
    return 0;
}