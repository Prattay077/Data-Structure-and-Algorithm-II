// Input: Ride count, then start/end/nonnegative-income triples.
// Example input:
// 4 1 3 20 2 5 30 3 6 25 6 8 40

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
struct Trip {
    int begin,end;
    long long income;
};
int main() {
    int count;
    if(!(cin>>count)||count<0) return 0;
    vector<Trip> trips(count);
    for(auto& trip:trips) if(!(cin>>trip.begin>>trip.end>>trip.income)||trip.end<trip.begin||trip.income<0) return 0;
    stable_sort(trips.begin(),trips.end(),[](auto a,auto b){
        return a.end<b.end;
    });
    vector<int> finishes;
    vector<long long> best(count+1,0);
    for(int i=0;i<count;++i) {
        int compatible=upper_bound(finishes.begin(),finishes.end(),trips[i].begin)-finishes.begin();
        best[i+1]=max(best[i],best[compatible]+trips[i].income);
        finishes.push_back(trips[i].end);
    }
    cout<<best.back();
}
