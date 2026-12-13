// Input: Rope length, cut-type count, allowed lengths, then their prices.
// Example input:
// 5 3 1 2 3 2 5 7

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
    int total,count;
    cout<<"ENTER ROPE LENGTH: ";
    if(!(cin>>total)||total<0) return 0;
    cout<<"ENTER PIECES NUMBER: ";
    if(!(cin>>count)||count<0) return 0;
    vector<int> lengths(count),prices(count);
    cout<<"ENTER LENGTHS: ";
    for(auto& length:lengths) if(!(cin>>length)||length<=0) return 0;
    cout<<"ENTER PRICES OF LENGTHS: ";
    for(auto& price:prices) if(!(cin>>price)) return 0;
    vector<long long> profit(total+1,0);
    for(int item=0;item<count;++item) for(int length=lengths[item];length<=total;++length) profit[length]=max(profit[length],profit[length-lengths[item]]+prices[item]);
    cout<<"Maximum Obtainable Profit = "<<profit[total];
}
