#include <iostream>
#include <vector>
#include <queue>
#include <functional>
#include <utility>

int main(void){
    int n, m, start;
    std::cin >> n >> m;
    std::cin >> start;

    const int INF = 1000000000;

    std::vector<int> d(n+1, INF);
    std::vector<std::vector<std::pair<int,int>>> graph(n+1);//2차원 그래프

    for(int i=0; i<m; i++){
        int a, b, c;
        std::cin >> a >> b >> c;

        graph[a].push_back({b, c});//일반배열은 push_back 큐는 push
    }

    std::priority_queue<//우선순위큐는 원래 <int>만 써도 배열인데 pair형식으로 greater(낮은순위)로
    //받고싶으면 아래같이 세부적으로 명시해야함.
        std::pair<int,int>,
        std::vector<std::pair<int,int>>,
        std::greater<std::pair<int,int>>
    > pq;

    d[start] = 0;
    pq.push({0, start});
/*grape는 firsh가 노드, second가 거리(지금노드끼리거리)인데
 pq는 first가 거리(시작점에서 현재까지의 거리),second가 노드임*/
    while(!pq.empty()){
        int dist = pq.top().first;
        int now = pq.top().second;
        pq.pop();

        if(dist > d[now]){
            continue;
        }

        for(int i=0; i<graph[now].size(); i++){
            int next = graph[now][i].first;
            int cost = dist + graph[now][i].second;

            if(cost < d[next]){
                d[next] = cost;
                pq.push({cost, next});
            }
        }
    }

    for(int i=1; i<=n; i++){
        if(d[i] == INF){
            std::cout << "INFINITY\n";
        }
        else{
            std::cout << d[i] << "\n";
        }
    }
}