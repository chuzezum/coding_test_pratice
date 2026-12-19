#include <stdio.h>
#include <stdlib.h>
int compare(const void *a,const void *b){
    int x=*(const int*)a;
    int y=*(const int*)b;
    return (x>y)-(x<y);
}
int main(void){
    int n,k;
    scanf("%d %d",&n,&k);
    int arr[2][n]; //static int arr[2][100000];
    for(int i=0;i<2;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<2;i++){
        qsort(arr[i],n,sizeof(int),compare);
    }
    for(int i=0;i<k;i++){
        if(arr[0][i]<arr[1][n-i-1]){
            arr[0][i]=arr[1][n-i-1];
        }
        else {
            break;
        }
    }
    int result=0;
    for(int i=0;i<n;i++){
        result+=arr[0][i];
    }
    printf("%d",result);
    return 0;
}