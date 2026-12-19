#include <string>
#include <vector>

using namespace std;

string solution(string video_len, string pos,
    string op_start, string op_end,vector<string> commands) {
    int mtime=stoi(pos);
    int stime=stoi(pos.substr(3));
    int stmtime=stoi(op_start);
    int ststime=stoi(op_start.substr(3));
    int endmtime=stoi(op_end);
    int endstime=stoi(op_end.substr(3));
    int videomtime=stoi(video_len);
    int videostime=stoi(video_len.substr(3));
    if(mtime>stmtime&&mtime<endmtime){
        mtime=endmtime;
        stime=endstime;
    }
    else if(mtime==stmtime||mtime==endmtime){
        if(stime>=ststime&&stime<=endstime){
            stime=endstime;
        }
    }
    else{}
    for(int i=0;i<commands.size();i++){
        if(commands[i]=="next"){
            stime+=10;
            if(mtime==videomtime&&stime>videostime){
                stime=videostime;
            }
        }
        else{
            stime-=10;
            if(mtime==0&&stime<0){
                stime=0;
            }
        }
        if(stime>59){
            mtime+=1;
            stime=stime%60;
        }
        else if(stime<0){
            mtime-=1;
            stime+=60;
        }
        else{}
    }
    if(mtime>stmtime&&mtime<endmtime){
        mtime=endmtime;
        stime=endstime;
    }
    else if(mtime==stmtime||mtime==endmtime){
        if(stime>=ststime&&stime<=endstime){
            stime=endstime;
        }
    }
    string a=(mtime<10?"0":"")+ to_string(mtime);
    string b=(stime<10?"0":"")+ to_string(stime);
    string answer=a+":"+b;
    
    return answer;
}