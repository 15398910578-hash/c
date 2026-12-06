#include <stdio.h>

#define MAXN 1000000  // 题目中 N 的最大值

static int n, a, b;
static int answer;
static unsigned char visited[MAXN + 1];  // 记录糖分状态是否已经访问
static int stack[MAXN + 1];             // 显式栈，避免递归调用过深

// 用 DFS 遍历所有可达的糖分状态
void dfs(void) {
    int top = 0;

    stack[top++] = 0;  // 初始糖分为 0
    visited[0] = 1;    // 入栈时标记，保证每个状态最多入栈一次

    while (top > 0) {
        int x = stack[--top];  // 取出一个还没有扩展的状态

        if (x > answer) answer = x;  // 更新最大可达糖分

        // 吃甜面包；等价于 x + a <= N，同时避免整数溢出
        if (a <= n - x && !visited[x + a]) {
            visited[x + a] = 1;
            stack[top++] = x + a;
        }

        // 喝冰可乐；同样不能超过糖分上限 N
        if (b <= n - x && !visited[x + b]) {
            visited[x + b] = 1;
            stack[top++] = x + b;
        }

        // 糖分减半始终是合法操作
        int y = x / 2;
        if (!visited[y]) {
            visited[y] = 1;
            stack[top++] = y;
        }
    }
}

int main(void) {
    if (scanf("%d%d%d", &n, &a, &b) != 3) return 1;

    dfs();
    printf("%d\n", answer);
    return 0;
}