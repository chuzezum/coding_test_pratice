#include <iostream>
#include <vector>
#include <string>
//5:52
int n,m;
int dfs(int x,int y,std::vector<std::vector<int>>& graph){
    if(x<0||y<0||x>=n||y>=m||graph[x][y]==1){
        return 0;
    }
        graph[x][y]=1;
        dfs(x+1,y,graph);
        dfs(x,y+1,graph);
        dfs(x-1,y,graph);
        dfs(x,y-1,graph);
    return 1;
}
int main(void){
    std::cin>>n>>m;
    std::vector<std::vector<int>> graph(n,std::vector<int>(m));
    for(int i=0;i<n;i++){
        std::string str;
        std::cin>>str;
        for(int j=0;j<m;j++){
            graph[i][j]=str[j]-'0';
        }
    }
    int count=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(dfs(i,j,graph)==1){
                count++;
            }
        }
    }
    std::cout<<count;
}