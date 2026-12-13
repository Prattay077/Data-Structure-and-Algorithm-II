// Input: Item count, value/positive-weight pairs, then nonnegative capacity.
// Example input:
// 3 60 10 100 20 120 30 50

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
struct Cargo {
    double value,weight;
};
int main() {
    int count;
    cout<<"n?";
    if(!(cin>>count)||count<0) return 0;
    vector<Cargo> cargo(count);
    cout<<"value weight:\n";
    for(int i=0;i<count;++i) {
        cout<<"item "<<i+1<<":\n";
        if(!(cin>>cargo[i].value>>cargo[i].weight)||cargo[i].weight<=0||cargo[i].value<0) return 0;
    }
    double room;
    cout<<"capacity?";
    if(!(cin>>room)||room<0) return 0;
    stable_sort(cargo.begin(),cargo.end(),[](auto a,auto b){
        return a.value/a.weight>b.value/b.weight;
    });
    for(auto item:cargo) cout<<item.value<<' '<<item.weight<<'\n';
    double profit=0;
    for(auto item:cargo) {
        double taken=min(room,item.weight);
        profit+=taken*item.value/item.weight;
        room-=taken;
        if(room==0) break;
    }
    cout<<"total: "<<profit;
}
