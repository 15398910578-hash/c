#include<stdio.h>
#include<string.h>

int main(){
    int n,stk[100000] = {0},Lnum=0,Qnum=0,result=0;
    char str[100000];
    scanf("%d",&n);
    scanf("%s",str);
    int len = (int)strlen(str);
    int mid = len/2;
    for(int i = 0; i < len; i++){
        if(str[i] == '?' && i < mid){
            str[i] = 'L';
            stk[i] = 0;
        }else if(str[i] == '?' && i >= mid){
            str[i] = 'Q';
        }
        if(str[i] == 'L'){
            Lnum++;
        }
        if(str[i] == 'Q'){
            Qnum++;
            stk[i] = Qnum;
        }
    }
    for(int i = 0; i < len; i++){
        if(stk[i] != 0){
            stk[i] = Qnum - stk[i] + 1;
        }
    }
    for(int i = 0; i < len; i++){
        if(str[i] == 'L'){
            for(int j = i; j < len; j++){
                if(str[j] == 'Q'){
                    result += stk[j];
                    break;
                }
            }   
        }
    }
    printf("%d\n",result);
    return 0;
}