#include <stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,x,i,flag=1;
        int a[50],b[50];
        scanf("%d%d",&n,&x);
        for(i=0;i<n;i++){
            scanf("%d",&a[i]);
        }
        for(i=0;i<n;i++){
            scanf("%d",&b[i]);
        }
        for(i=0;i<n;i++){
            if(a[i]+b[n-1-i]>x){
                flag=0;
                break;
            }
        }
        if(flag){
            printf("Yes\n");
        }
        else{
            printf("No\n");
        }
    }
    return 0;
}
