#include <stdio.h>
#include <stdlib.h>
int compare(const void*a,const void*b){
    int x=*(const int*)a;
    int y=*(const int*)b;
    return (x>y)-(x<y);
}   
int binery_search(int array[],int target,int start,int end){
    while(start<=end){
        int mid=(start+end)/2;
        if(array[mid]>target){
            end=mid-1;
        }
        else if(array[mid]<target){
            start=mid+1;
        }
        else if(array[mid]==target){
            return 1;
        }
    }
    return 0;//전체적으로 잘짰고 바이너리 함수매게변수에 n-1써야하는거랑 return 0밖에쓰기
}
int main(void){
    int n,m;
    scanf("%d",&n);
    int *array=(int*)malloc((n*sizeof(int)));
    for(int i=0;i<n;i++){
        scanf("%d",&array[i]);
    }
    scanf("%d",&m);
    int *array2=(int*)malloc((m*sizeof(int)));
    for(int i=0;i<m;i++){
        scanf("%d",&array2[i]);
    }
    qsort(array,n,sizeof(int),compare);
    for(int i=0;i<m;i++){
        int target=array2[i];
        if(binery_search(array,target,0,n-1)==1){
            printf("Yes ");
        }
        else{
            printf("No ");
        }
    }
    return 0;
}