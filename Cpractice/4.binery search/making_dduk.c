
#include <stdio.h>
#include <stdlib.h>

int compare(const void *a,const void *b){
    int x=*(const int *)a;
    int y=*(const int *)b;
    return (x>y)-(x<y);
}

int binary_search(int array[],int n,int target,int start,int end){
    int answer=0;

    while(start<=end){
        long long result=0;
        int mid=start+(end-start)/2;

        for(int i=0;i<n;i++){
            if(array[i]>mid){
                result+=array[i]-mid;
            }
        }

        if(result>=target){
            answer=mid;
            start=mid+1;
        }
        else{
            end=mid-1;
        }
    }

    return answer;
}

int main(void){
    int n,m;
    scanf("%d %d",&n,&m);

    int *array=malloc(n*sizeof(int));
    if(array==NULL) return 1;

    for(int i=0;i<n;i++){
        scanf("%d",&array[i]);
    }

    qsort(array,n,sizeof(int),compare);

    int height=binary_search(array,n,m,0,array[n-1]);

    printf("%d",height);

    free(array);
    return 0;
}

/*
[핵심 정리]
1. 배열 인덱스가 아니라 절단 높이를 이진 탐색한다.
2. 절단 높이보다 긴 떡에서만 길이 차이를 더한다.
3. 얻은 떡이 M 이상이면 높이를 높여 다시 탐색한다.
4. 얻은 떡이 M 미만이면 높이를 낮춘다.
5. 조건을 만족하는 가장 높은 절단 높이를 반환한다.
*/
//ㅈ같네.걍 깝치지말고 절단기 이진탐색이나 하자