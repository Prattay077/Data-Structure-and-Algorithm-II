// Input: V E, directed from/to/cost triples, then source, destination, stop limit; zero-based vertices.
// Example input:
// 3 3 0 1 100 1 2 100 0 2 500 0 2 1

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
    int count,links;
    if(!(cin>>count>>links)||count<1||links<0) return 0;
    vector<tuple<int,int,int>> flights;
    for(int i=0;i<links;++i) {
        int from,to,cost;
        if(!(cin>>from>>to>>cost)||from<0||to<0||from>=count||to>=count) return 0;
        flights.emplace_back(from,to,cost);
    }
    int start,finish,stops;
    if(!(cin>>start>>finish>>stops)||start<0||finish<0||start>=count||finish>=count||stops<0) return 0;
    const long long infinity=LLONG_MAX/4;
    vector<long long> fare(count,infinity);
    fare[start]=0;
    for(int leg=0;leg<=stops;++leg) {
        auto next=fare;
        bool changed=false;
        for(auto [from,to,cost]:flights) if(fare[from]!=infinity&&fare[from]+cost<next[to]) {
            next[to]=fare[from]+cost;
            changed=true;
        }
        fare.swap(next);
        if(!changed) break;
    }
    cout<<(fare[finish]==infinity?-1:fare[finish]);
}
