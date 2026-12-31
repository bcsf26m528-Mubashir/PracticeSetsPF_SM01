#include <stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,i;
        long long a[50],b[50],minA=1000000001,minB=1000000001,sum=0;
        scanf("%d",&n);
        for(i=0;i<n;i++){
            scanf("%lld",&a[i]);
            if(a[i]<minA){
                minA=a[i];
            }
        }
        for(i=0;i<n;i++){
            scanf("%lld",&b[i]);
            if(b[i]<minB){
                minB=b[i];
            }
        }
        for(i=0;i<n;i++){
            long long diffA=a[i]-minA;
            long long diffB=b[i]-minB;
            if(diffA>diffB){
                sum+=diffA;
            }
            else{
                sum+=diffB;
            }
        }
        printf("%lld\n",sum);
    }
    return 0;
}
