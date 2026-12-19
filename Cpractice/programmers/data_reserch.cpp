#include <string>
#include <vector>
#include <algorithm>

using namespace std;

vector<vector<int>> solution(vector<vector<int>> data,
    string ext, int val_ext, string sort_by) {
    int t;
    vector<vector<int>> answer;
    for(int i=0;i<data.size();i++){
        if(ext=="code"){
            t=0;
            if(data[i][0]<val_ext){
                answer.push_back(data[i]);
            }
        }
        else if(ext=="date"){
            t=1;
            if(data[i][1]<val_ext){
                answer.push_back(data[i]);
            }
        }
        else if(ext=="maximum"){
            t=2;
            if(data[i][2]<val_ext){
                answer.push_back(data[i]);
            }
        }
        else{
            t=3;
            if(data[i][3]<val_ext){
                answer.push_back(data[i]);
            }
        }
    }
    
    sort(answer.begin(),answer.end(),[t](const auto&a,const auto&b){
        return a[t]<b[t];
    });
    return answer;
}