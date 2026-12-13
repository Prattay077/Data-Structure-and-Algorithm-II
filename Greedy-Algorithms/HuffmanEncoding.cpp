// Input: Symbol count, then character/nonnegative-frequency pairs.
// Example input:
// 4 a 5 b 9 c 12 d 13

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
struct Branch {
    char symbol;
    long long frequency;
    int left=-1,right=-1;
};
int main() {
    int count;
    if(!(cin>>count)||count<0) return 0;
    vector<Branch> tree;
    auto lowerPriority=[&](int a,int b){
        return tree[a].frequency>tree[b].frequency;
    };
    priority_queue<int,vector<int>,decltype(lowerPriority)> pending(lowerPriority);
    for(int i=0;i<count;++i) {
        char symbol;
        int frequency;
        if(!(cin>>symbol>>frequency)||frequency<0) return 0;
        tree.push_back({
            symbol,frequency
        });
        pending.push(i);
    }
    while(pending.size()>1) {
        int first=pending.top();
        pending.pop();
        int second=pending.top();
        pending.pop();
        tree.push_back({
            '$',tree[first].frequency+tree[second].frequency,first,second
        });
        pending.push(static_cast<int>(tree.size())-1);
    }
    cout<<"Huffman Codes:\n";
    if(pending.empty()) return 0;
    vector<pair<int,string>> work{
        {
            pending.top(),""
        }
    };
    while(!work.empty()) {
        auto [node,bits]=work.back();
        work.pop_back();
        if(tree[node].left<0) cout<<tree[node].symbol<<" : "<<bits<<'\n';
        else {
            work.push_back({
                tree[node].right,bits+"1"
            });
            work.push_back({
                tree[node].left,bits+"0"
            });
        }
    }
}
