#include <stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,i,min=10000000;
        int arr[50];
        long long sum=0;
        scanf("%d",&n);
        for(i=0;i<n;i++){
            scanf("%d",&arr[i]);
            if(arr[i]<min){
                min=arr[i];
            }
        }
        for(i=0;i<n;i++){
            sum+=arr[i]-min;
        }
        printf("%lld\n",sum);
    }
    return 0;
}
