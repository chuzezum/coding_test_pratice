/*교과서 풀이는 d라는 배열을 설정한뒤 거기에 현재 번호까지의 최대식량을 매번 넣은느낌임
내 풀이는 따로따로 계산하다가 마지막에 출력할거 정하는 느낌이고 d[1]=a>b?a:b이걸로 
python의 max느낌 따라할수있다는거 일단 잘 풀긴한듯.*/

//난 칸마다 따로 계산한뒤 나중에 선택하는 느낌이라면 책은 지금까지의 최고가능성을 뽑는거라
//이전값or지금+이전이전값 으로 풀수있네<<이게 다이나믹프로그래밍 스럽긴 한듯
#include <iostream> 
#include <vector>
#include <algorithm>
int main(){
    std::vector<int> d;
    int n;
    std::cin>>n;
    for(int i=0;i<n;i++){
        int x;
        std::cin>>x;
        d.push_back(x);
    }
    d[2]+=d[0];
    for(int i=3;i<n;i++){
        d[i]+=std::max(d[i-2],d[i-3]);
    }
    std::cout<<std::max(d[n-1],d[n-2]);
}