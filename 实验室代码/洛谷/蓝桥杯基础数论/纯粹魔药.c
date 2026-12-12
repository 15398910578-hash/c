#include<stdio.h>
#include<stdbool.h>

bool isprime(long long n){
    if(n < 2) return false;
    if(n == 2 || n == 3)return true;
    if(n % 2 == 0 || n % 3 == 0)return false;
    for(long long i = 5 ; i * i <= n;i += 6){
        if(n % i == 0|| n %(i+2) == 0){
            return false;
        }
    }
    return true;
}
long long yueshu(long long a){
    if (a < 1)return 0;
    long long result = 1;
    for(long long i=2;i*i<=a;i++){
        if(a % i == 0){
            long long exp = 0;
            while(a % i == 0){a /= i;exp++;}
            result *= (exp+1);
        }
    }
    if(a > 1){
        result *= 2;
    }
    return result;
}

int main(){
    int t,m;
    long long stk[10000];
    scanf("%d",&t);
    while(t--){
        scanf("%d",&m);
        for(int i = 0; i< m ;i++){
            scanf("%lld",&stk[i]);
            while(stk[i] != yueshu(stk[i])){
                stk[i] = yueshu(stk[i]);
            }
        }
        long long result  = 1;
        for(int i=0;i<m;i++){
            result *= stk[i];
        }
        printf("%s\n",isprime(result)?"YES":"NO");
    }
    return 0;
}