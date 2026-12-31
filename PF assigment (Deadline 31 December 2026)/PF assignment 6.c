#include <stdio.h>
int main(){
    int t;
    int i;
    scanf("%d",&t);
    while(t--){
        int n,place=1,count=0,arr[10];
        scanf("%d",&n);
        while(n>0){
            int digit=n%10;
            if(digit!=0){
                arr[count]=digit*place;
                count++;
            }
            n/=10;
            place*=10;
        }
       printf("%d\n",count);
for(i=count-1;i>=0;i--){
    printf("%d ",arr[i]);
}
printf("\n");
    }
    return 0;
}
