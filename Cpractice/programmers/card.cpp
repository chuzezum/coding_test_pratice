
#include <string>
#include <vector>

using namespace std;

string solution(vector<string> cards1, vector<string> cards2, vector<string> goal) {
    string answer = "";
    int c1_count=0;
    int c2_count=0;
    for(int i=0;i<goal.size();i++){
        if(goal[i]==cards1[c1_count]){
            c1_count++;
            answer="Yes";
        }
        else if(goal[i]==cards2[c2_count]){
            c2_count++;
            answer="Yes";
        }
        else{
            answer="No";
             break;
        }
    }
    return answer;
}