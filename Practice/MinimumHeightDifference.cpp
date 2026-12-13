// Input: Student count, group size, then heights.
// Example input:
// 5 3 10 4 7 20 8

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
    int count,group;
    if(!(cin>>count>>group)||count<0||group<1||group>count) return 0;
    vector<long long> heights(count);
    for(auto& height:heights) if(!(cin>>height)) return 0;
    sort(heights.begin(),heights.end());
    long long spread=LLONG_MAX;
    for(int right=group-1;right<count;++right) spread=min(spread,heights[right]-heights[right-group+1]);
    cout<<spread;
}
