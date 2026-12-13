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
struct Edge {
    int from,to,weight;
    bool chosen=false;
};
int main() {
    int count;
    cout<<"Enter number of vertices: ";
    if(!(cin>>count)||count<1||count>1000) return 0;
    vector<vector<int>> weight(count,vector<int>(count));
    cout<<"Enter the adjacency matrix:\n";
    for(auto& row:weight) for(auto& cost:row) if(!(cin>>cost)) return 0;
    vector<Edge> edges;
    for(int a=0;a<count;++a) for(int b=a+1;b<count;++b) if(weight[a][b]!=0) edges.push_back({
        a,b,weight[a][b]
    });
    sort(edges.begin(),edges.end(),[](auto a,auto b){
        return a.weight<b.weight;
    });
    vector<int> parent(count);
    iota(parent.begin(),parent.end(),0);
    function<int(int)> root=[&](int node){
        return parent[node]==node?node:parent[node]=root(parent[node]);
    };
    vector<vector<pair<int,int>>> tree(count);
    long long best=0;
    int joined=0;
    for(auto& edge:edges) {
        int a=root(edge.from),b=root(edge.to);
        if(a==b) continue;
        parent[a]=b;
        edge.chosen=true;
        best+=edge.weight;
        ++joined;
        tree[edge.from].push_back({
            edge.to,edge.weight
        });
        tree[edge.to].push_back({
            edge.from,edge.weight
        });
    }
    if(joined!=count-1) {
        cout<<"No spanning tree exists\n";
        return 0;
    }
    long long second=LLONG_MAX;
    // An added edge creates one cycle; remove the best strictly lighter edge.
    for(const auto& edge:edges) if(!edge.chosen) {
        vector<int> previous(count,-1),incoming(count);
        vector<int> work{
            edge.from
        };
        previous[edge.from]=edge.from;
        while(!work.empty()) {
            int node=work.back();
            work.pop_back();
            for(auto [next,cost]:tree[node]) if(previous[next]<0) {
                previous[next]=node;
                incoming[next]=cost;
                work.push_back(next);
            }
        }
        for(int node=edge.to;node!=edge.from;node=previous[node]) if(incoming[node]<edge.weight) second=min(second,best+edge.weight-incoming[node]);
    }
    if(second==LLONG_MAX) cout<<"No strictly larger spanning tree exists\n";
    else cout<<"second mst : "<<second<<'\n';
}
