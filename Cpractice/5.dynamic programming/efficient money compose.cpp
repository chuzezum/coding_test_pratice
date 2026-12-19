/*거의 처음으로 ㅈㄴ잘푼듯 m입력 안받고 먼저쓴것만 실수고 나머진 다 괜찮음
그나마 d[arr[i]]=1;초기화 없이 d[0]=0으로 할수있다는점?*/

#include <iostream>
#include <vector>
#include <algorithm>

int main(void){
    int n;
    int m;
    std::cin>>n>>m;
    std::vector<int> d(m+1,10001);
    std::vector<int> arr(100);
    for(int i=0;i<n;i++){
        std::cin>>arr[i];
    }
    d[0]=0;
    for(int i=1;i<m+1;i++){
            for(int j=0;j<n;j++){
                if(arr[j]<=i){
                    d[i]=std::min(d[i],d[i-arr[j]]+1);
                }
            }
    }
    if(d[m]>10000){
        std::cout<<-1;
    }
    else{
        std::cout<<d[m];
    }
}
/*다시 푼 2차평가
1.무한대 초기화 생각 안한거 좀 크다
2.d[m]을 d[m+1]로 썻어야함(중간에 숫자 1부터 계산할거면 바꿔야지)
3.점화식 어차피 1더한값으로 처음에 바뀌는데 다시 d[i]+1로 또 더하게 만들었던거
4.알고리즘 안썻음*/