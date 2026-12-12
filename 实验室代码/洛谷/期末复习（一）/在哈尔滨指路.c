#include<stdio.h>
#include<stdlib.h>
int main(){
    int t,n,a;
    char d;
    int x = 0,y = 0;
    scanf("%d",&t);
    while(t--){
        scanf("%d",&n);
        x = 0,y = 0;
        while(n--){
            scanf(" %c%d",&d,&a);
            if(d == 'S')y -= a;
            else if(d == 'N') y += a;
            else if(d == 'W') x -= a;
            else x += a;
        }
        if (x == 0 && y == 0){
            printf("7 S\n");
            printf("Z 1\nL\nZ 1\nL\nZ 1\nL\nZ 1\n");
        }else if(x == 0 && y != 0){
            printf("1 %c\n",y > 0?'N':'S');
            printf("Z %d\n",(int)abs(y));
        }else if(y == 0 && x != 0){
            printf("1 %c\n",x > 0 ? 'E':'W');
            printf("Z %d\n",(int)abs(x));
        }else if(x > 0){
            printf("3 E\n");
            printf("Z %d\n",x);
            printf("%c\n",y > 0? 'L':'R');
            printf("Z %d\n",(int)abs(y));
        }else{
            printf("3 W\n");
            printf("Z %d\n",(int)abs(x));
            printf("%c\n",y < 0? 'L':'R');
            printf("Z %d\n",(int)abs(y));
        }
    }
    return 0;
}
