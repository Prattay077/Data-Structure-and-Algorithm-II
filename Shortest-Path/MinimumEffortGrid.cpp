// Input: Rows, columns, then integer heights in row-major order.
// Example input:
// 3 3 1 2 2 3 8 2 5 3 5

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
    int rows,columns;
    if(!(cin>>rows>>columns)||rows<1||columns<1||1LL*rows*columns>1000000) return 0;
    vector<vector<int>> cells(rows,vector<int>(columns));
    for(auto& row:cells) for(auto& cell:row) if(!(cin>>cell)) return 0;
    const array<pair<int,int>,4> directions{
        {
            {
                -1,0
            },{
                1,0
            },{
                0,-1
            },{
                0,1
            }
        }
    };
    using State=tuple<long long,int,int>;
    priority_queue<State,vector<State>,greater<State>> pending;
    vector<vector<long long>> effort(rows,vector<long long>(columns,LLONG_MAX));
    effort[0][0]=0;
    pending.emplace(0,0,0);
    while(!pending.empty()) {
        auto [cost,row,column]=pending.top();
        pending.pop();
        if(cost!=effort[row][column]) continue;
        if(row==rows-1&&column==columns-1) {
            cout<<cost;
            return 0;
        }
        for(auto [dr,dc]:directions) {
            int r=row+dr,c=column+dc;
            if(r<0||r>=rows||c<0||c>=columns) continue;
            long long difference=static_cast<long long>(cells[row][column])-cells[r][c];
            if(difference<0) difference=-difference;
            long long next=max(cost,difference);
            if(next<effort[r][c]) {
                effort[r][c]=next;
                pending.emplace(next,r,c);
            }
        }
    }
}
