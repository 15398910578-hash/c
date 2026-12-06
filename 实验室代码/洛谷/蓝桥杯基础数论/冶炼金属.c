#include <stdio.h>

int main() {
    int n;
    long long a, b;
    long long minV = 0, maxV = -1; 
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%lld%lld", &a, &b);
        long long lo = a / (b + 1) + 1;  
        long long hi = a / b;             
        if (i == 0 || lo > minV) minV = lo;
        if (i == 0 || hi < maxV) maxV = hi;
    }
    printf("%lld %lld\n", minV, maxV);
    return 0;
}