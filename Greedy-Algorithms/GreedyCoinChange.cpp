// Input: Coin count, positive denominations, then nonnegative amount.
// Example input:
// 3 1 5 10 28

#include <algorithm>
#include <array>
#include <climits>
#include <cmath>
#include <functional>
#include <iostream>
#include <limits>
#include <numeric>
#include <queue>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>
using namespace std;
int main() {
    int count;
    if(!(cin>>count)||count<0) return 0;
    vector<long long> denominations(count);
    for(auto& coin:denominations) if(!(cin>>coin)||coin<=0) return 0;
    long long balance;
    if(!(cin>>balance)||balance<0) return 0;
    sort(denominations.rbegin(),denominations.rend());
    long long used=0;
    // Greedy is not optimal for every possible denomination system.
    for(auto coin:denominations) {
        used+=balance/coin;
        balance%=coin;
    }
    if(balance) cout<<"Not Possible";
    else cout<<used;
}
