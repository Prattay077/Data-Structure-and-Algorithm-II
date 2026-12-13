// Input: Item count, weight/value pairs, capacity count, then independent capacities.
// Example input:
// 2 10 60 20 100 2 10 15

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
    vector<pair<double,double>> items(count);
    for(auto& item:items) if(!(cin>>item.first>>item.second)||item.first<=0||item.second<0) return 0;
    int people;
    if(!(cin>>people)||people<0) return 0;
    vector<double> capacities(people);
    for(auto& room:capacities) if(!(cin>>room)||room<0) return 0;
    sort(items.begin(),items.end(),[](auto a,auto b){
        return a.second/a.first>b.second/b.first;
    });
    double earnings=0;
    // Each capacity is an independent knapsack using the same item catalogue.
    for(double room:capacities) for(auto [weight,value]:items) {
        double taken=min(room,weight);
        earnings+=taken*value/weight;
        room-=taken;
        if(room==0) break;
    }
    cout<<earnings;
}
