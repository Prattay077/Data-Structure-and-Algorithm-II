// Input: n, followed by n waiting times.
// Example input:
// 5 8 2 3 2 9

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
    cout<<"Enter the size : \n";
    if(!(cin>>count)||count<0) return 0;
    cout<<"Enter the array : \n";
    long long first=LLONG_MAX,second=LLONG_MAX;
    for(int i=0;i<count;++i) {
        int value;
        if(!(cin>>value)) return 0;
        if(value<first) {
            second=first;
            first=value;
        }
        else second=min(second,static_cast<long long>(value));
    }
    cout<<'\n';
    if(count<2) cout<<"At least two waiting times are required\n";
    else cout<<"First two waiting times in the report:\n"<<first<<' '<<second<<'\n';
}
