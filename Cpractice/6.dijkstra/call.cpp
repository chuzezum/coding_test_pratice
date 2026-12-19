#include <iostream>
#include <vector>
#include <queue>
#include <functional>
#include <utility>
#include <algorithm>

const int INF=1e9;
int main(void){
    int n,m,c;
    std::cin>>n>>m>>c;
    std::vector<std::vector<std::pair<int,int>>> grape(n+1);//근데 굳이 2차원 아니어도 되지않나? 질문해보기
    std::vector<int> d(n+1,INF);
    for(int i=0;i<m;i++){
        int x,y,z;
        std::cin>>x>>y>>z;
        grape[x].push_back({y,z});
    }
    std::priority_queue<
        std::pair<int,int>,
        std::vector<std::pair<int,int>>,
        std::greater<std::pair<int,int>>
        > pq;
    d[c]=0;
    pq.push({0,c});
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
    int count=-1;
    int max_time=0;
    for(int i=1;i<n+1;i++){
        if(d[i]<INF){
            count++;
            max_time=std::max(max_time,d[i]);
        }
        else{continue;}
    }
    std::cout<<count<<" "<<max_time;
}