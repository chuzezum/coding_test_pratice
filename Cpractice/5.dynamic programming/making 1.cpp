#include <vector>
#include <iostream>
#include <algorithm>

int main(void){
    int x;
    std::vector<int> d(30001);
    std::cin>>x;
    for(int i=2;i<x+1;i++){
        d[i]=d[i-1]+1;
        if(i%2==0){
            d[i]=std::min(d[i/2]+1,d[i]);//본인의 값은 나눠진값+1 또는 기본값이다.
        }
        if(i%3==0){
            d[i]=std::min(d[i/3]+1,d[i]);
        }
        if(i%5==0){
            d[i]=std::min(d[i/5]+1,d[i]);
        }
    }
    std::cout<<d[x];

}