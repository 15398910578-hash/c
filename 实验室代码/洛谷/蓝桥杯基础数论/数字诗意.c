#include <stdio.h>

long long stk[100005];

int can_express(long long n) {
    if (n <= 1) return 0;            
    return (n & (n - 1)) != 0;
}

int main() {
    int n;
    long long result = 0;
    scanf("%d", &n);                
    for (int i = 0; i < n; i++)
        scanf("%lld", &stk[i]);        

    for (int i = 0; i < n; i++) {
        if (!can_express(stk[i]))    
            result++;
    }
    printf("%lld\n", result);
    return 0;
}
