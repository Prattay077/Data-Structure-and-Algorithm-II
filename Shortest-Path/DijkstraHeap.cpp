// Input: V E, undirected from/to/nonnegative-weight triples, then source; zero-based vertices.
// Example input:
// 4 3 0 1 5 1 2 2 0 2 10 0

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
    int count,edges;
    if(!(cin>>count>>edges)||count<1||edges<0) return 0;
    vector<vector<pair<int,int>>> neighbors(count);
    for(int i=0;i<edges;++i) {
        int a,b,w;
        if(!(cin>>a>>b>>w)||a<0||b<0||a>=count||b>=count||w<0) return 0;
        neighbors[a].push_back({
            b,w
        });
        neighbors[b].push_back({
            a,w
        });
    }
    int start;
    if(!(cin>>start)||start<0||start>=count) return 0;
    vector<long long> best(count,LLONG_MAX);
    using Entry=pair<long long,int>;
    priority_queue<Entry,vector<Entry>,greater<Entry>> pending;
    best[start]=0;
    pending.push({
        0,start
    });
    while(!pending.empty()) {
        auto [cost,node]=pending.top();
        pending.pop();
        if(cost!=best[node]) continue;
        for(auto [next,weight]:neighbors[node]) if(cost+weight<best[next]) {
            best[next]=cost+weight;
            pending.push({
                best[next],next
            });
        }
    }
    for(int node=0;node<count;++node) {
        cout<<"Node "<<node<<" : ";
        if(best[node]==LLONG_MAX) cout<<"Not Reachable";
        else cout<<best[node];
        cout<<'\n';
    }
}
