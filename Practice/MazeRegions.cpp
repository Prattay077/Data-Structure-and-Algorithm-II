// Input: Rows, columns, then a grid (0 open, 1 blocked).
// Example input:
// 3 3 0 1 0 0 1 0 1 0 1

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
    vector<int> sizes;
    for(int r=0;r<rows;++r) for(int c=0;c<columns;++c) if(cells[r][c]==0) {
        int area=0;
        vector<pair<int,int>> pending{
            {
                r,c
            }
        };
        cells[r][c]=1;
        while(!pending.empty()) {
            auto [row,column]=pending.back();
            pending.pop_back();
            ++area;
            for(auto [dr,dc]:directions) {
                int nr=row+dr,nc=column+dc;
                if(nr>=0&&nr<rows&&nc>=0&&nc<columns&&cells[nr][nc]==0) {
                    cells[nr][nc]=1;
                    pending.push_back({
                        nr,nc
                    });
                }
            }
        }
        sizes.push_back(area);
    }
    cout<<"Number of regions: "<<sizes.size()<<"\nRegion sizes: ";
    for(int area:sizes) cout<<area<<' ';
}
