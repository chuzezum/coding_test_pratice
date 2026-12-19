#include <iostream>
#include <vector>
int main(void){//1-1 2-3 3-5
    int n;
    std::cin>>n;
    std::vector<int> d(1000);
    d[0]=1;
    d[1]=3;
    for(int i=2;i<n;i++){
        d[i]=d[i-1]+(2*d[i-2])%796796;
    }
    std::cout<<d[n-1];
}
//확실히 금방푸네 미친새끼 ㅈㄴ잘하네