#include<stdio.h>
#include<math.h>
int n,a,b,stk[10]={0,1,2,3,4,5,6,7,8,9};

int dfs(int num,int first,int second,int size){
    if((first == 0 && second == 0)|| size ==0)return num;
    if(num % (int)pow(10,size-1) ==9){
        if(size==1)return num;
        size--;
        dfs(num,first,second,size);
    }
    int max=num % (int)pow(10,size-1),step1=0,step2=0,max1,max2;
    max1=max2=max;
    while(first != 0 && max1==9){
        if(stk[(max1 + 11) % 10]>max){
            max1=stk[max1 + 11 % 10];
            first--;
            step1++;
        }
    }
    while(second != 0 && max2==9){
        if(stk[(max2 + 9) % 10]>max2){
            max2=stk[max2 + 9 % 10];
            second--;
            step2++;
        }
    }
    if(max1>max2){
        num = num - max + max1*pow(10,size);
        second = second + step2;
    }else if(max1<max2){
        num = num - max + max2*pow(10,size);
        first = first + step1;
    }else if(max1==max2){
        if(step1>step2){
            num = num - max + max2*pow(10,size);
            first = first + step1;
        }else{
            num = num - max + max1*pow(10,size);
            second = second + step2;
        }
    }
    size--;
    dfs(num,first,second,size);
}

int main(){
    scanf("%d%d%d",&n,&a,&b);
    int count=0,sub=n;
    while(sub>0){
        sub/=10;
        count++;
    }
    printf("%d",dfs(n,a,b,count));
    return 0;
}