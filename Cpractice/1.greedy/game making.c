
#include <stdio.h>

int main(void){
    int n,m;
    scanf("%d %d",&n,&m);
    int arr[n][m];
    int a,b,direction;
    int updown[4]={-1,0,1,0};
    int straight[4]={0,1,0,-1};
    int free_a,free_b,count=1,end_count=0;

    scanf("%d %d %d",&a,&b,&direction);

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&arr[i][j]);
        }
    }

    arr[a][b]=2;

    while(1){
        direction--;
        if(direction<=-1){
            direction=3;
        }

        free_a=a+updown[direction];
        free_b=b+straight[direction];

        if(arr[free_a][free_b]!=0){
            end_count++;

            if(end_count==4){
                int back_a=a-updown[direction];
                int back_b=b-straight[direction];

                if(arr[back_a][back_b]==1){
                    break;
                }

                a=back_a;
                b=back_b;
                end_count=0;
            }
            continue;
        }
        else{
            count++;
            end_count=0;
            a=free_a;
            b=free_b;
            arr[a][b]=2;
        }
    }

    printf("%d",count);
    return 0;
}

/*
[핵심 정리]

1. arr의 값: 0=미방문 육지, 1=바다, 2=방문한 육지
2. direction-- : 먼저 왼쪽으로 회전한 뒤 이동 검사
3. end_count==4 : 네 방향 모두 이동 불가능하면 후진
4. 후진은 방문했던 육지(2)로도 가능하며 count 증가 X
5. 후진할 위치가 바다(1)일 때만 종료
6. 후진에 성공하면 end_count=0으로 초기화
*/
