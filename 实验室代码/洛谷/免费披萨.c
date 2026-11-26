#include<stdio.h>
#include<math.h>


int main(){
    int n,numstk[8]={1,2,3,4,5,6,7,8},nums,numt,buf;
    scanf("%d",&n);
    while(numstk[0]!=8||numstk[1]==7||numstk[2]==6||numstk[3]!=5||numstk[4]==4||numstk[5]==3||numstk[6]!=2||numstk[7]==1){
        for(int i=7;i>=0;i--){
            if(numstk[i]>numstk[i-1]){

                buf=numstk[i];
                numstk[i]=numstk[i-1];
                numstk[i-1]=buf;
                buf=i;
            }
        }
        for(int i=buf;i<7;i++){
            
        }
    }
}