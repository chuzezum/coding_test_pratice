#include <string>
#include <vector>

using namespace std;

vector<int> solution(string today, vector<string> terms,
     vector<string> privacies) {
    vector<int> answer;
    int s=privacies.size();
    vector<int> due_y(s);
    vector<int> due_m(s);
    vector<int> due_d(s);
    int t_y=stoi(today.substr(0,4));
    int t_m=stoi(today.substr(5,2));
    int t_d=stoi(today.substr(8,2));
    for(int i=0;i<s;i++){
        due_y[i]=stoi(privacies[i].substr(0,4));
        due_m[i]=stoi(privacies[i].substr(5,2));
        due_d[i]=stoi(privacies[i].substr(8,2));
    }
    for(int i=0;i<s;i++){
        for(int j=0;j<terms.size();j++){
            if(privacies[i][11]==terms[j][0]){
                due_m[i]+=stoi(terms[j].substr(2));
                while(due_m[i]>12){
                    due_y[i]++;
                    due_m[i]-=12;
                }
            }
        }
    }
    for(int i=0;i<s;i++){
        if(t_y>due_y[i]){
            answer.push_back(i+1);
            continue;
        }
        if(t_y==due_y[i]&&t_m>due_m[i]){
            answer.push_back(i+1);
            continue;
        }
        if(t_y==due_y[i]&&t_m==due_m[i]&&t_d>=due_d[i]){
            answer.push_back(i+1);
            continue;
        }

    }
    return answer;
}