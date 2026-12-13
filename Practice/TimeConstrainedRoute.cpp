// Input: V E, undirected from/to/cost/time entries, then source, destination, time limit; zero-based vertices.
// Example input:
// 3 3 0 1 5 2 1 2 5 2 0 2 20 1 0 2 4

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
struct Link {
    int target,cost,duration;
};
int main() {
    int count,links;
    if(!(cin>>count>>links)||count<1||links<0) return 0;
    vector<vector<Link>> graph(count);
    for(int i=0;i<links;++i) {
        int a,b,cost,duration;
        if(!(cin>>a>>b>>cost>>duration)||a<0||b<0||a>=count||b>=count||cost<0||duration<0) return 0;
        graph[a].push_back({
            b,cost,duration
        });
        graph[b].push_back({
            a,cost,duration
        });
    }
    int start,goal,limit;
    if(!(cin>>start>>goal>>limit)||start<0||goal<0||start>=count||goal>=count||limit<0||1LL*count*(limit+1LL)>5000000) return 0;
    using State=tuple<long long,int,int>;
    priority_queue<State,vector<State>,greater<State>> pending;
    vector<vector<long long>> best(count,vector<long long>(limit+1,LLONG_MAX));
    best[start][0]=0;
    pending.emplace(0,start,0);
    while(!pending.empty()) {
        auto [cost,node,time]=pending.top();
        pending.pop();
        if(cost!=best[node][time]) continue;
        if(node==goal) {
            cout<<cost;
            return 0;
        }
        for(auto link:graph[node]) if(link.duration<=limit-time) {
            int arrival=time+link.duration;
            long long price=cost+link.cost;
            if(price<best[link.target][arrival]) {
                best[link.target][arrival]=price;
                pending.emplace(price,link.target,arrival);
            }
        }
    }
    cout<<-1;
}
