#include <stdio.h>
#define INF 1000000000
int grape[101][101];
int dist[101];
int visited[101];
int main(void){
    int n,m,start;
    scanf("%d %d %d",&n,&m,&start);
    for(int i=1;i<=n;i++){//dist및grape초기화 for문
        dist[i]=INF;
        for(int j=1;j<=n;j++){
            grape[i][j]=INF;
        }
        grape[i][i]=0;//자기 자신은 0
    }
    
    for(int i=0;i<m;i++){//입력받은 정보 grape에 입력시키기for문
        int a,b,edge;
        scanf("%d %d %d",&a,&b,&edge);
        if(edge<grape[a][b]){
            grape[a][b]=edge;
        }
    }

    dist[start]=0;//start유일하게 쓰는지점 이후에 0이 제일 작은값이라 여기서 시작됨

    for(int i=0;i<n;i++){//grape는 이미 정해진 정보이고 난 dist만 바꾸면 됨
        int now=-1;
        int min_dist=INF;
        for(int j=1;j<=n;j++){//제일 작은간선과 그 좌표를 찾기위한 for문
            if(!visited[j]&&min_dist>dist[j]){
                min_dist=dist[j];//min_dist는 now찾기위한 도구.계속해서 작은값을 찾음
                now=j;
            }
        }

        if(now==-1){break;}//연결된 곳이 아무도 없다는것.
        visited[now]=1;

        for(int j=1;j<=n;j++){//찾은 좌표와 연결된 간선들을(최솟값으로)dist에 입력하는 for문
            if(grape[now][j]==INF){ continue;}
           int cost=dist[now]+grape[now][j];//현재까지의간선+다음간선을 다음간선으로 초기화
           if(cost<dist[j]){
            dist[j]=cost;
           }
        }
    }
    return 0;
}