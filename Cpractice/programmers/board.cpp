#include <string>
#include <vector>

using namespace std;

int solution(vector<vector<string>> board, int h, int w) {
    int answer = 0;
    vector<int> dx={0,1,0,-1};
    vector<int> dy={1,0,-1,0};
    string color = board[h][w];
    for(int i=0;i<4;i++){
        int nx=h+dx[i];
        int ny=w+dy[i];
        if(ny>=board.size()||ny<0||nx>board.size()||nx<0){
            continue;
        }
        if(board[nx][ny]==color){
            answer++;
        }
    }
    return answer;
}