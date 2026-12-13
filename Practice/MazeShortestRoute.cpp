// Input: Rows, columns, then a grid (0 open, 1 blocked).
// Example input:
// 3 3 0 0 1 1 0 1 0 0 0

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
    vector<vector<int>> distance(rows,vector<int>(columns,-1));
    queue<pair<int,int>> frontier;
    if(cells[0][0]==0) {
        distance[0][0]=0;
        frontier.push({
            0,0
        });
    }
    while(!frontier.empty()) {
        auto [row,column]=frontier.front();
        frontier.pop();
        for(auto [dr,dc]:directions) {
            int r=row+dr,c=column+dc;
            if(r>=0&&r<rows&&c>=0&&c<columns&&cells[r][c]==0&&distance[r][c]<0) {
                distance[r][c]=distance[row][column]+1;
                frontier.push({
                    r,c
                });
            }
        }
    }
    cout<<"Minimum steps: "<<distance.back().back()<<'\n';
}
