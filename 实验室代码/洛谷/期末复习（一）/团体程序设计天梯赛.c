#include<stdio.h>
int main (){
    int jc[8] = {0},jj[4] = {0} , dd[3] = {0};
    int sum = 0,result = 0;
    for(int i = 0; i < 8; i++){
        scanf("%d",&jc[i]);
        sum += jc[i];}
    if(sum < 80){
        printf("%d",sum);
        return 0;}
    result = sum;
    sum = 0;
    for(int i=0;i < 4;i++){
        scanf("%d",&jj[i]);
        sum += jj[i];}
    result += sum; 
    if(sum < 40){
        printf("%d",result);
        return 0;}
    sum = 0;
    for(int i=0;i <  3;i++){
        scanf("%d",&dd[i]);
        sum += dd[i];}
    printf("%d",sum + result);
    return 0;
    }