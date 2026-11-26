#include<stdio.h>
#include<stdlib.h>


int compare(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);
}

int main(void) {
    int n;
    int stk[100000];
    int price = 0;
 
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &stk[i]);
        price += stk[i];
    }
 
    qsort(stk,n,sizeof(int),compare);
 
    for (int i = n - 3; i >= 0; i -= 3) {
        price -= stk[i];
    }
 
    printf("%d", price);
    return 0;
}