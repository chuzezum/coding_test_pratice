#include <stdio.h>
int main(void){
    int n,k,count=0;
    scanf("%d %d",&n,&k);
    while(1){
        if(n%k==0){
            n=n/k;
            count++;
        }
        else{
            n-=1;
            count++;
        }
        if(n==1){
            break;
        }
    }
    printf("%d",count);
    return 0;
}
/*n이 10만개정도면 가능하지만 100억개 이상이면 하나하나 뺴는
것보다 n%k값을 한번에 더해주는 방법이 좋음*/