// Input: Vertex count, then a symmetric adjacency matrix; zero means no edge.
// Example input:
// 3 0 1 3 1 0 2 3 2 0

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
    cout<<"Enter the number of vertices: ";
    if(!(cin>>count)||count<1||count>1000) return 0;
    vector<vector<int>> weight(count,vector<int>(count));
    cout<<"Enter the adjacency matrix:\n";
    for(auto& row:weight) for(auto& cost:row) if(!(cin>>cost)) return 0;
    vector<long long> cheapest(count,LLONG_MAX);
    vector<int> previous(count,-1);
    vector<bool> included(count,false);
    cheapest[0]=0;
    for(int step=0;step<count;++step) {
        int node=-1;
        for(int candidate=0;candidate<count;++candidate) if(!included[candidate]&&(node<0||cheapest[candidate]<cheapest[node])) node=candidate;
        if(node<0||cheapest[node]==LLONG_MAX) {
            cout<<"No spanning tree exists\n";
            return 0;
        }
        included[node]=true;
        for(int next=0;next<count;++next) if(!included[next]&&weight[node][next]!=0&&weight[node][next]<cheapest[next]) {
            cheapest[next]=weight[node][next];
            previous[next]=node;
        }
    }
    long long total=0;
    cout<<"Edges\tWeight\n";
    for(int node=1;node<count;++node) {
        cout<<previous[node]<<'-'<<node<<'\t'<<cheapest[node]<<'\n';
        total+=cheapest[node];
    }
    cout<<"Total COST: "<<total;
}
