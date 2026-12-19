#include <algorithm>
#include <vector>

using namespace std;

int solution(vector<int> wallet, vector<int> bill) {
    int answer = 0;
    int low_w = min(wallet[0], wallet[1]);
    int high_w = max(wallet[0], wallet[1]);

    while (min(bill[0], bill[1]) > low_w ||
           max(bill[0], bill[1]) > high_w) {
        if (bill[0] > bill[1]) {
            bill[0] /= 2;
        } else {
            bill[1] /= 2;
        }
        answer++;
    }

    return answer;
}