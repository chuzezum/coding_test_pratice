#include <string>
#include <vector>

using namespace std;

int solution(vector<int> schedules, vector<vector<int>> timelogs,
     int startday) {
    int answer = 0;
    int sat=6-startday;
    int sun=7-startday;
    if(startday==7){
        sat=6;
    }
    for(int i=0;i<timelogs.size();i++){
        answer++;
        if((schedules[i]%100)+10>=60){
            schedules[i]+=40;
        }
        for(int j=0;j<7;j++){   
            if(j==sat||j==sun){
                continue;
            }
            else if(schedules[i]+10<timelogs[i][j]){
                answer--;
                break;
            }
        }
    }
    return answer;
}