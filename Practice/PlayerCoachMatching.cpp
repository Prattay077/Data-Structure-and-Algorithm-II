// Input: Player count and skills, then coach count and requirements.
// Example input:
// 4 4 1 7 3 3 2 5 8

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
    vector<int> players(count);
    for(auto& skill:players) if(!(cin>>skill)) return 0;
    int required;
    if(!(cin>>required)||required<0) return 0;
    vector<int> coaches(required);
    for(auto& level:coaches) if(!(cin>>level)) return 0;
    sort(players.begin(),players.end());
    sort(coaches.begin(),coaches.end());
    size_t matched=0;
    for(int skill:players) {
        if(matched==coaches.size()) break;
        if(skill>=coaches[matched]) ++matched;
    }
    cout<<matched;
}
