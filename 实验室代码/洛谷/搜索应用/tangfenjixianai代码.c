#include <stdio.h>

#define MAXN 1000000  // 题目保证 N 不超过 10^6

static int n, a, b;
static int answer;

// visited[0][x]：糖分为 x，且还没有减半过
// visited[1][x]：糖分为 x，且已经减半过
static unsigned char visited[2][MAXN + 1];

// 队列元素编码为 x * 2 + used，同时保存糖分和减半状态
static int que[2 * (MAXN + 1)];

int main(void) {
    scanf("%d%d%d", &n, &a, &b);

    int head = 0, tail = 0;

    // 初始状态：糖分为 0，还没有减半，编码后仍然是 0
    que[tail++] = 0;
    visited[0][0] = 1;

    while (head < tail) {
        int state = que[head++];

        int x = state / 2;    // 当前糖分
        int used = state % 2; // 是否已经减半：0 表示没有，1 表示有

        if (x > answer) {
            answer = x;
        }

        // 糖分不可能超过 N，达到 N 后可以提前结束
        if (answer == n) {
            break;
        }

        // 吃一个甜甜圈，糖分增加 a，减半状态不变
        if (x + a <= n && !visited[used][x + a]) {
            visited[used][x + a] = 1;
            que[tail++] = (x + a) * 2 + used;
        }

        // 喝一罐冰可乐，糖分增加 b，减半状态不变
        if (x + b <= n && !visited[used][x + b]) {
            visited[used][x + b] = 1;
            que[tail++] = (x + b) * 2 + used;
        }

        // 只有还没减半过才能开合跳，跳完后标记为已经减半
        if (!used && !visited[1][x / 2]) {
            visited[1][x / 2] = 1;
            que[tail++] = (x / 2) * 2 + 1;
        }
    }

    printf("%d\n", answer);
    return 0;
}