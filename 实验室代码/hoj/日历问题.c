#include<stdio.h>

int month[12]={31,28,31,30,31,30,31,31,30,31,30,31},dx[2]={29,30};

int is_leap_year(int year){
    return ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) ? 1 : 0;
}

int main(){
    int daxiao=1;               //daxiao判断上个月是大月还是小月,1为大月
    int q,s,t;
    scanf("%d",&q);
    while(q--){
        int run_m=0,run_d=0,run=0,delta=0,yesno=0;
        scanf("%d%d",&s,&t);
        for(int i=1900;i<=s;i++){                  //这个是用来算在s年之前有多少的
            for(int j=1;j<=12;j++){
                if(j==2){
                    if(is_leap_year(i)) month[1]++;
                    for(int m=1;m<=month[1];m++){
                        run_d++;
                        if(run_d==29&&daxiao==0){
                            run_m++;
                            if(run_m==12)run_m=1;
                            daxiao=1;
                            run_d=1;
                        }else if(run_d==30&&daxiao==1){
                            run_m++;
                            if(run_m==12)run_m=1;
                            daxiao=0;
                            run_d=1;
                        }
                    }
                    month[1]--;
                }else{
                    for(int m=1;m<=month[j-1];m++){
                        run_d++;
                        if(run_d==29&&daxiao==0){
                            run_m++;
                            if(run_m==12)run_m=1;
                            daxiao=1;
                            run_d=1;
                        }else if(run_d==30&&daxiao==1){
                            run_m++;
                            if(run_m==12)run_m=1;
                            daxiao=0;
                            run_d=1;
                        }
                    }
                }
            }
        }
        for(int i=s;i<=t;i++){             //这个用来算s到t有多少，两部分代码应该差不多
            for(int j=1;j<=12;j++){
                if(j==2){
                    if(is_leap_year(i)) month[1]++;
                    for(int m=1;m<=month[1];m++){
                        run_d++;
                        if(run_d==29&&daxiao==0){
                            run_m++;
                            if(run_m==12)run_m=1;
                            daxiao=1;
                            run_d=1;
                        }else if(run_d==30&&daxiao==1){
                            run_m++;
                            if(run_m==12)run_m=1;
                            daxiao=0;
                            run_d=1;
                        }
                    }
                    month[1]--;
                }else{
                    for(int m=1;m<=month[j-1];m++){
                        if(m==21&&(j==1||j==2||j==3||j==4||j==5||j==6)){
                            if(yesno==0)yesno=1;
                            else{
                                if(delta<dx[daxiao]){
                                    run++;delta=0;
                                }
                            }
                        }else if(m==23&&(j==7||j==8||j==9||j==10||j==11||j==12)){
                            if(yesno==0)yesno=1;
                            else{
                                if(delta<dx[daxiao]){
                                    run++;delta=0;
                                }
                            }
                        }
                        if(yesno==1){
                            delta++;
                        }
                        run_d++;
                        if(run_d==29&&daxiao==0){
                            run_m++;
                            if(run_m==12)run_m=1;
                            daxiao=1;
                            run_d=1;
                        }else if(run_d==30&&daxiao==1){
                            run_m++;
                            if(run_m==12)run_m=1;
                            daxiao=0;
                            run_d=1;
                        }
                    }
                }
            }
        }
        printf("%d",run);
    }

    return 0;
}
