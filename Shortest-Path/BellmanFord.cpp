// Input: V E, then directed from/to/weight triples; vertices 1..V, source 1, target V.
// Example input:
// 4 4 1 2 4 1 3 5 2 3 -2 3 4 3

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
    vector<tuple<int,int,int>> edges;
    for(int i=0;i<links;++i) {
        int a,b,cost;
        if(!(cin>>a>>b>>cost)||a<1||b<1||a>count||b>count) return 0;
        edges.emplace_back(a,b,cost);
    }
    const long long infinity=LLONG_MAX/4;
    vector<long long> cost(count+1,infinity);
    vector<int> previous(count+1,-1);
    cost[1]=0;
    for(int step=1;step<count;++step) {
        bool changed=false;
        for(auto [from,to,weight]:edges) if(cost[from]!=infinity&&cost[from]+weight<cost[to]) {
            cost[to]=cost[from]+weight;
            previous[to]=from;
            changed=true;
        }
        if(!changed) break;
    }
    for(auto [from,to,weight]:edges) if(cost[from]!=infinity&&cost[from]+weight<cost[to]) {
        cout<<"Reachable negative cycle detected\n";
        return 0;
    }
    if(cost[count]==infinity) {
        cout<<"Shortest Cost = Not reachable\n\nPath:\n";
        return 0;
    }
    cout<<"Shortest Cost = "<<cost[count]<<"\n\nPath:\n";
    vector<int> route;
    for(int node=count;node!=-1;node=previous[node]) route.push_back(node);
    for(auto it=route.rbegin();it!=route.rend();++it) cout<<*it<<' ';
}
