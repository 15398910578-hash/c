#include <stdio.h>

#define MAXN 10000005            /* 字符串上限，按题目数据范围可改小 */
static char s[MAXN];             /* 静态存储区，不是动态分配 */

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    if (scanf("%s", s) != 1) return 1;

    /* 第一遍：f(0) = 所有 ? 都当 Q 时的对数；顺便统计固定 Q 总数、? 个数 */
    long long f = 0;
    int cntL = 0, qTotal = 0, m = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == 'L') {
            cntL++;
        } else {                 /* 'Q' 或 '?' 在 f(0) 里都作为 Q */
            f += cntL;
            if (s[i] == 'Q') qTotal++;
            else m++;
        }
    }

    /* 第二遍：枚举分界点 t，把第 t+1 个 ? 从 Q 翻成 L，累加增量 */
    long long best = f;
    cntL = 0;                    /* 当前位置之前固定 L 的个数 */
    int cntQ = 0, t = 0;         /* 之前固定 Q 的个数；已翻成 L 的 ? 个数 */
    for (int i = 0; i < n; i++) {
        if (s[i] == 'L') {
            cntL++;
        } else if (s[i] == 'Q') {
            cntQ++;
        } else {
            long long gain = (long long)(qTotal - cntQ) + (m - t - 1);
            long long lose = (long long)cntL + t;
            long long delta = gain - lose;
            if (delta <= 0) break;   /* 增量严格递减，后面只会更差 */
            f += delta;
            if (f > best) best = f;
            t++;
        }
    }

    printf("%lld\n", best);
    return 0;
}