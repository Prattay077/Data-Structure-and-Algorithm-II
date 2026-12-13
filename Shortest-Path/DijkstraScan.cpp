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
    cout<<"Enter number of vertices : \n";
    if(!(cin>>count)||count<1) return 0;
    cout<<"Enter number of edges : \n";
    if(!(cin>>edges)||edges<0) return 0;
    vector<vector<pair<int,int>>> neighbors(count);
    cout<<"Enter the edges and weights : \n";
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
    cout<<"Enter source vertex : \n";
    if(!(cin>>start)||start<0||start>=count) return 0;
    vector<long long> distance(count,LLONG_MAX);
    vector<bool> settled(count,false);
    distance[start]=0;
    for(int round=0;round<count;++round) {
        int node=-1;
        for(int candidate=0;candidate<count;++candidate) if(!settled[candidate]&&(node<0||distance[candidate]<distance[node])) node=candidate;
        if(node<0||distance[node]==LLONG_MAX) break;
        settled[node]=true;
        for(auto [next,weight]:neighbors[node]) if(!settled[next]) distance[next]=min(distance[next],distance[node]+weight);
    }
    cout<<"\nShortest distances from source "<<start<<" : \n";
    for(int node=0;node<count;++node) {
        cout<<start<<" to "<<node<<" = ";
        if(distance[node]==LLONG_MAX) cout<<"Not reachable";
        else cout<<distance[node];
        cout<<'\n';
    }
}
