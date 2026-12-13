// Input: V E, undirected endpoint pairs, then source; zero-based vertices.
// Example input:
// 5 3 0 1 1 2 0 3 0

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
    vector<vector<int>> neighbors(count);
    cout<<"Enter the edges : \n";
    for(int i=0;i<edges;++i) {
        int a,b;
        if(!(cin>>a>>b)||a<0||b<0||a>=count||b>=count) return 0;
        neighbors[a].push_back(b);
        neighbors[b].push_back(a);
    }
    int start;
    cout<<"Enter source vertex : \n";
    if(!(cin>>start)||start<0||start>=count) return 0;
    vector<int> distance(count,INT_MAX);
    distance[start]=0;
    vector<int> pending{
        start
    };
    while(!pending.empty()) {
        int node=pending.back();
        pending.pop_back();
        for(int next:neighbors[node]) if(distance[node]+1<distance[next]) {
            distance[next]=distance[node]+1;
            pending.push_back(next);
        }
    }
    cout<<"\nShortest distances from source "<<start<<" : \n";
    for(int node=0;node<count;++node) {
        cout<<start<<" to "<<node<<" = ";
        if(distance[node]==INT_MAX) cout<<"Not reachable";
        else cout<<distance[node];
        cout<<'\n';
    }
}
