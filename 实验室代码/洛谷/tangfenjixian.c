#include <stdio.h>

#define MAXN 1000000

static long long n, a, b;
static int answer;
static int visited[MAXN + 1];

void dfs(long long x) {
    if (visited[x]) return 1;

    visited[x] = 1;
    if (x > answer) answer = x;

    if (a <= n - x) dfs(x + a);
    if (b <= n - x) dfs(x + b);
    dfs(x / 2);
}

int main() {
    scanf("%lld%lld%lld", &n, &a, &b);

    dfs(0);
    printf("%d", answer);
    return 0;
}