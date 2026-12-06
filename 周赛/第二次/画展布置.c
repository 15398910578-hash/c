#include<stdio.h>
#include<stdlib.h>
#include<math.h>    

int compare(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

int main(){
    long long n,m,a[100000];
    scanf("%lld%lld",&n,&m);
    for(int i=0;i<n;i++){
        scanf("%lld",&a[i]);
    }
    qsort(a, n, sizeof(long long), compare);
    long long result = 0;
    for(int i = 0;i <m-1; i++){
        result += abs(a[i+1] * a[i+1] - a[i] * a[i]);
    }
    printf("%lld",result);
    return 0;
}