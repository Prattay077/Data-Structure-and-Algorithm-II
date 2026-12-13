// Input: n, followed by n integers.
// Example input:
// 5 1 3 2 3 1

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
long long countReverse(vector<int>& values,vector<int>& buffer,int begin,int end) {
    if(end-begin<2) return 0;
    int middle=begin+(end-begin)/2;
    long long answer=countReverse(values,buffer,begin,middle)+countReverse(values,buffer,middle,end);
    int right=middle;
    for(int left=begin;left<middle;++left) {
        while(right<end&&static_cast<long long>(values[left])>2LL*values[right]) ++right;
        answer+=right-middle;
    }
    merge(values.begin()+begin,values.begin()+middle,values.begin()+middle,values.begin()+end,buffer.begin()+begin);
    copy(buffer.begin()+begin,buffer.begin()+end,values.begin()+begin);
    return answer;
}
int main() {
    int count;
    if(!(cin>>count)||count<0) return 0;
    vector<int> values(count),buffer(count);
    for(auto& value:values) if(!(cin>>value)) return 0;
    cout<<countReverse(values,buffer,0,count);
}
