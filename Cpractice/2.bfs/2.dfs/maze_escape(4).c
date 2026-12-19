#include <stdio.h>
typedef struct {
    int x;
    int y;
} point;//구조체 선언후 point를 자료형으로 사용가능 
int bfs(int n,int m,int grape[n][m],int a,int b){
    point queue[n*m];
    int rear=0,front=0;
    int ex,ey;
    queue[rear++]=(point){a,b};
    int dx[4]={-1,0,1,0};
    int dy[4]={0,-1,0,1};
    int dist[n][m];//가변길이배열은 바로 초기화가 안됨.따라서 for문으로 초기화한것.
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            dist[i][j]=0;
        }
    }
    dist[0][0]=1;//사실상visited
    while(front<rear){
        point now=queue[front++];/*구조체 쓰는 이유는 한번에 여러 값을 저장후 가져
        올수 있기때문이다. 특히 이번문제처럼 2차원배열에 값2개를 저장할떄 좋은듯.응용하면 
        1차원배열에 3개이상도 적용가능할듯.참고로 딕셔너리는 쓰지말자*/
        a=now.x;//이렇게 now point변수 선언후 now.x로 가져올수있다.
        b=now.y;
            for(int i=0;i<4;i++){
                ex=a+dx[i];
                ey=b+dy[i];
                if(ex>=0&&ey>=0&&ex<n&&ey<m&&dist[ex][ey]==0&&grape[ex][ey]!=0){
                    queue[rear++]=(point){ex,ey};
                    grape[ex][ey]=grape[a][b]+1;
                    dist[ex][ey]=1;
                }
        }
    }
    return grape[n-1][m-1];
}
int main(void){
    int n,m;
    scanf("%d %d",&n,&m);
    int arr[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%1d",&arr[i][j]);
        }
    }
    printf("%d",bfs(n,m,arr,0,0));
    return 0;
}
/*bfs C로 만들떄 알고리즘 핵심 정리해봄.
1.일단 rear과front를 선언후 0초기화 and queue[rear++]=(point){0,0}같이 시작점은 수동으로 넣자
2. rear은 반복문안에서 증가시키며 넣고 front는 반복문 밖에서 먼저 
point now=queue[front++]; 값을 넣어줘야함.
3. 재귀함수가 아니기에 for문으로 4방향을 봐야하므로 dx,dy설정도 필요함 */