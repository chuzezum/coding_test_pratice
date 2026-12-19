#include <string>
#include <vector>

using namespace std;

vector<int> solution(vector<string> park, vector<string> routes) {
    vector<int> answer;
    int park_x=park.size();
    int park_y=park[0].size();
    int x,y;
    for(int i=0;i<park_x;i++){
        for(int j=0;j<park_y;j++){
            if(park[i][j]=='S'){
                x=i;
                y=j;
            }
        }
    }
    int temp_x=x,temp_y=y;
    for(int i=0;i<routes.size();i++){
        if(routes[i][0]=='E'){
            temp_y+=routes[i][2]-'0';
            for(int j=1;j<=routes[i][2]-'0';j++){
                if(park[x][y-j]=='X'||temp_y>=park_y){
                    temp_y=y;
                    break;
                }
                else if(j==routes[i][2]-'0'){
                    y=temp_y;
                }
            }
            
        }
        else if(routes[i][0]=='S'){
            temp_x+=routes[i][2]-'0';
            for(int j=1;j<=routes[i][2]-'0';j++){
                if(park[x+j][y]=='X'||temp_x>=park_x){
                    temp_x=x;
                    break;
                }
                else if(j==routes[i][2]-'0'){
                    x=temp_x;
                }
            }
        }
        else if(routes[i][0]=='W'){
            temp_y-=routes[i][2]-'0';
            for(int j=1;j<=routes[i][2]-'0';j++){
                if(park[x][y+j]=='X'||temp_y<0){
                    temp_y=y;
                    break;
                }
                else if(j==routes[i][2]-'0'){
                    y=temp_y;
                }
            }
        }
        else{
            temp_x-=routes[i][2]-'0';
            for(int j=1;j<=routes[i][2]-'0';j++){
                if(park[x+j][y]=='X'||temp_x<0){
                    temp_x=x;
                    break;
                }
                else if(j==routes[i][2]-'0'){
                    x=temp_x;
                }
            }
        }
    }
    answer={x,y};
    return answer;
}