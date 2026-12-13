// Input: Point count, then real-valued positions.
// Example input:
// 5 0 0.5 1 1.2 2.3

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
    vector<double> positions(count);
    for(auto& point:positions) if(!(cin>>point)) return 0;
    sort(positions.begin(),positions.end());
    int groups=0;
    double coveredUntil=0;
    for(double point:positions) if(groups==0||point>coveredUntil) {
        ++groups;
        coveredUntil=point+1;
    }
    cout<<groups;
}
