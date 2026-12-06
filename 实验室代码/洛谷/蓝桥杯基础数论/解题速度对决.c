#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    long long n, t1, d1, t2, d2, time1, time2;
    while (t--) {
        scanf("%lld%lld%lld%lld%lld", &n, &t1, &d1, &t2, &d2);
        time1 = t1 * n + n * (n - 1) / 2 * d1;
        time2 = t2 * n + n * (n - 1) / 2 * d2;
        if (time1 == time2) {
            printf("DRAW\n");
        } else {
            printf("%s\n", time1 < time2 ? "BLUE" : "RED");
        }
    }
    return 0;
}