#include <stdio.h>
#include<stdlib.h>

//归并排序
void merge(int *arr,int left,int mid,int right){
    int i=left,j =mid ,index = 0;
    int *temp = (int *)malloc((right-left)*sizeof(int));
    while(i<mid && j<right)
        temp[index++] = arr[i]<arr[j]?arr[i++]:arr[j++];
    while(i<mid) 
        temp[index++] = arr[i++];
    while(j<right)
        temp[index++] = arr[j++];
    for(i=0;i<index;i++)
        arr[left+i] = temp[i];
    free(temp);
}
void mergeSort(int *arr,int left,int right){
    if(right - left <= 1) return;
    int mid = (left+right)/2;
    mergeSort(arr,left,mid);
    mergeSort(arr,mid,right);
    merge(arr,left,mid,right);
}
//主函数部分mergeSort(arr,begin,end);  //begin为数组起始下标，"end为数组结束下标+1"


//快排的比较函数
int compare(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}
//qsort(stk,n,sizeof(int),compare);


//冒泡排序
int boolsort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
    return 0;
}


//选择排序
int selectionsort(int a[],int n){
    for(int i=0;i<n-1;i++){
        int mini=i;
        for(int j=i+1;j<n;j++){
            if(a[j]<a[mini]){
                mini=j;
            }
        }
        if(mini!=i){
            int temp=a[i];
            a[i]=a[mini];
            a[mini]=temp;
        }
    }
}

int main (void){
    int n;
    scanf("%d",&n);
    int a[n];

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}