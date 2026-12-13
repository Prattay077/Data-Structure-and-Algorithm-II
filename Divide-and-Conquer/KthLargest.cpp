// Input: n, n integers, then a 1-based rank k.
// Example input:
// 6 3 2 1 5 6 4 2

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
    vector<int> values(count);
    for(auto& value:values) if(!(cin>>value)) return 0;
    int rank;
    if(!(cin>>rank)) return 0;
    if(rank<1||rank>count) {
        cout<<-1;
        return 0;
    }
    int begin=0,end=count-1,target=rank-1;
    while(begin<=end) {
        int pivot=values[begin+(end-begin)/2],larger=begin,scan=begin,smaller=end;
        // Three-way partition also handles many equal values efficiently.
        while(scan<=smaller) {
            if(values[scan]>pivot) swap(values[larger++],values[scan++]);
            else if(values[scan]<pivot) swap(values[scan],values[smaller--]);
            else ++scan;
        }
        if(target<larger) end=larger-1;
        else if(target>smaller) begin=smaller+1;
        else {
            cout<<pivot;
            break;
        }
    }
}
