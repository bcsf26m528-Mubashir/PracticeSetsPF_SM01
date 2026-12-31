#include <stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,i,odd=0,even=0;
        scanf("%d",&n);
        for(i=0;i<n;i++){
            int num;
            scanf("%d",&num);
            if(num%2==0){
                even++;
            }
            else{
                odd++;
            }
        }
        if((odd>0 && even>0) || (odd==n && n%2==1)){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }
    return 0;
}
