#include <iostream>
#include <vector>
#include <queue>
#include <functional>
#include <utility>
const int INF=1e9;
int dijkstra(
    int start,int end,
    std::vector<int> d,
    const std::vector<std::vector<std::pair<int,int>>>& grape
    ){
        std::priority_queue<
        std::pair<int,int>,
        std::vector<std::pair<int,int>>,
        std::greater<std::pair<int,int>>
        > pq;
        pq.push({0,start});
        d[start]=0;
        while(!pq.empty()){
            int dist=pq.top().first;
            int now=pq.top().second;
            pq.pop();
            if(dist>d[now]){
                continue;
            }
            for(int i=0;i<grape[now].size();i++){
                int next=grape[now][i].first;
                int cost=dist+grape[now][i].second;
                if(cost<d[next]){
                    d[next]=cost;
                    pq.push({cost,next});
                }
            }
        }
            return d[end];
    };

int main(void){
    int n,m;
    std::cin>>n>>m;
    std::vector<int> d(n+1,INF);
    std::vector<std::vector<std::pair<int,int>>> grape(n+1);
    for(int i=0;i<m;i++){
        int a,b;
        std::cin>>a>>b;
        grape[a].push_back({b,1});
        grape[b].push_back({a,1});
    }
    int x,k;
    std::cin>>x>>k;
    if(dijkstra(1,k,d,grape)+dijkstra(k,x,d,grape)>=INF){
        std::cout<<-1;
    }
    else{
        std::cout<<dijkstra(1,k,d,grape)+dijkstra(k,x,d,grape);
    }
}
/*다익스트라 알고리즘도 배웠고 함수선언및 참조도 배운듯
main내부에서 함수사용할거면 auto add=[&](int a){};이런식으로 쓰는데 이렇게 쓰면 바뀐게 
계속해서 유지됨
유지 안되게 쓰는건 mutable쓰거나 밖에서 선언하는건데 밖에서 선언시 main안에 있는 변수를 사용하고
싶으면 메개변수로 따로 선언하고 써야해서 코드가 길어질순있음
또한 밖에서 선언은 만능이라 main값을 바꿀수도 있는데 int& a는 참조라서 main값을 바꿀수 있음.
(그냥선언은 복사임,형식은 똑같이 맞춰야하고 배열은 크기지정은 따로 안해도됨) */