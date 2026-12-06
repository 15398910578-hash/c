#include<stdio.h>
int N = 10000,b[100000];            //b为树状数组

inline int lowbit(int x){       //inline把函数调用直接展开成函数体代码
    return x & -x;
}

void add(int p,int x){          //往b里面的数据进行加减
    while(p < N){           //N为数组大小
        b[p] += x;
        p += lowbit(p);
    }
}

long long count(int p){     //防溢出，count是求前缀和
    long long result = 0;
    while(p){
        result += b[p];
        p -= lowbit(p);
    }
    return result;
}