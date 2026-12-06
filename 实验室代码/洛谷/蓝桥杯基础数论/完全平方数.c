#include <stdio.h>

int main(void) {
    long long n;
    scanf("%lld", &n);

    long long x = 1;
    for (long long p = 2; p * p <= n; p++) {
        if (n % p == 0) {
            int cnt = 0;
            while (n % p == 0) {
                n /= p;
                cnt++;
            }
            if (cnt % 2 == 1) 
                x *= p;
        }
    }
    if (n > 1)
        x *= n;
    printf("%lld\n", x);
    return 0;
}
