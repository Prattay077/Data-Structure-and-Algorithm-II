// Input: Station count, distance/fuel pairs, then destination and starting fuel.
// Example input:
// 4 10 60 20 30 30 30 60 40 100 10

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
    vector<pair<long long,long long>> stations(count);
    for(auto& station:stations) if(!(cin>>station.first>>station.second)||station.first<0||station.second<0) return 0;
    long long goal,reach;
    if(!(cin>>goal>>reach)||goal<0||reach<0) return 0;
    sort(stations.begin(),stations.end());
    priority_queue<long long> available;
    size_t next=0;
    int stops=0;
    while(reach<goal) {
        while(next<stations.size()&&stations[next].first<=reach) available.push(stations[next++].second);
        if(available.empty()) {
            cout<<-1;
            return 0;
        }
        reach+=available.top();
        available.pop();
        ++stops;
    }
    cout<<stops;
}
