#include <stdio.h>
#include <stdlib.h>
int compare(const void *a,const void *b){
    int x=*(const int *)a;
    int y=*(const int *)b;
    return(x>y)-(x<y);
}
int main(void){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    qsort(arr,n,sizeof(int),compare);
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}