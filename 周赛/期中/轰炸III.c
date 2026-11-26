#include <stdio.h>

int main() {
    int n, m, x, y;
    int count[101][101] = {{0}};
    int last[101][101] = {{0}};
    scanf("%d%d%d%d", &n, &m, &x, &y);
    for (int round = 1; round <= x; round++) {
        int x1, y1, x2, y2;
        scanf("%d%d%d%d", &x1, &y1, &x2, &y2);
        for (int i = x1; i <= x2; i++) {
            for (int j = y1; j <= y2; j++) {
                count[i][j]++;
                last[i][j] = round;
            }
        }
    }
    while (y--) {
        int qx, qy;
        scanf("%d%d", &qx, &qy);

        if (count[qx][qy] == 0) {
            printf("N\n");
        } else {
            printf("Y %d %d\n", count[qx][qy], last[qx][qy]);
        }
    }
    return 0;
}