#include<stdio.h>

int month[12]={31,28,31,30,31,30,31,31,30,31,30,31};

int is_leap_year(int year){
    return ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) ? 1 : 0;
}

int main(){
    int q,s,t;
    scanf("%d",&q);
    while(q--){
        scanf("%d%d",&s,&t);
        int daxiao=1;              /* 1为大月30天, 0为小月29天 */
        int run_d=0;               /* 当前伪农历月已经过了几天 */
        int has_zq=0;              /* 当前月是否遇到过中气 */
        int start_ok=(s==1900);    /* 当前月的初一是否>=s年1月1日 */
        int run=0;
        for(int i=1900;i<=t;i++){
            month[1]=is_leap_year(i)?29:28;
            for(int j=1;j<=12;j++){
                for(int m=1;m<=month[j-1];m++){
                    run_d++;
                    if((j<=6&&m==21)||(j>=7&&m==23)) has_zq=1;
                    if(run_d==(daxiao?30:29)){    /* 今天是本月最后一天 */
                        if(!has_zq&&start_ok) run++;
                        daxiao=!daxiao;
                        run_d=0;
                        has_zq=0;
                        /* 明天是新月份初一: 若今天是12月31日则明天属于i+1年 */
                        start_ok=(j==12&&m==31)?(i+1>=s):(i>=s);
                    }
                }
            }
        }
        printf("%d\n",run);
    }
    return 0;
}