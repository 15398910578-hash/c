#include<stdio.h>
#include<string.h>
//
static char str[1005],stk[10005];
static int top=0,len6=0;

void if6(){
    if(stk[top]=='6'){
        len6++;
    }else{
        while(stk[top-1]!='6' && len6!=0){
            top--;
        }
        if(len6>=3 && len6<9){
            stk[top++] = '9';
        }else if(len6>=9){
            stk[top++] = '2';
            stk[top++] = '7';
        }else{
            for(int j=0;j<len6;j++){
                stk[top++]='6';
            }
        }
        len6=0;
    }
}

int main(){
    scanf("%1000[^\n]", str);
    int len = (int)strlen(str);
    for(int i = 0;i<len;i++){
        stk[top++] = str[i];
        if6();
    }
    if6();
    stk[top] = '\0';
    printf("%s",stk);
}