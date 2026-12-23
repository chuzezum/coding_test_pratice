#include <iostream>
#include <vector>
#include <queue>
#include <string>
#include <utility>
int main(void){
    int n,m;
    std::cin>>n>>m;
    std::vector<std::vector<int>> graph(n,std::vector<int>(m));
    for(int i=0;i<n;i++){
        std::string str;
        std::cin>>str;
        for(int j=0;j<m;j++){
            graph[i][j]=str[j]-'0';
        }
    }
    std::queue<std::pair<int,int>> q;
    q.push({0,0});
    int dx[4]={-1,1,0,0};
    int dy[4]={0,0,-1,1};

    while(!q.empty()){//먼저q에 넣지말고 찾고 예외처리하고 증가하고 넣기
        auto [x,y]=q.front();
        q.pop();
        for(int i=0;i<4;i++){
            int nx=x+dx[i];
            int ny=y+dy[i];
            if(nx<0||ny<0||nx>=n||ny>=m||graph[nx][ny]!=1){
                continue;
            }
            graph[nx][ny]=graph[x][y]+1;
            q.push({nx,ny});
        }
    }
    std::cout<<graph[n-1][m-1];
}