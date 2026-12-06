#include<stdio.h>


int main(){
    double l[100005],r[100005],L,R;
    int result = 0,n,m;
    scanf("%d%d",&n,&m);
    for(int i=0;i<n;i++){
        scanf("%lf%lf",&l[i],&r[i]);
    }
    for(int i=0;i<m;i++){
        scanf("%lf%lf",&L,&R);
        for(int j=0;j<n;j++){
            if(L<=l[j]&&2*R>=l[j]+r[j]){
                result++;
            }else if(l[j]<L&&2*L<=l[j]+r[j]&&2*(R-L)>=r[j]-l[j]){
                result++;
            }
        }
        printf("%d\n",result);
        result = 0;
    }
    return 0;
}