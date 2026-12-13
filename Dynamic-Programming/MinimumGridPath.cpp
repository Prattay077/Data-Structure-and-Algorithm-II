// Input: Rows, columns, then the grid in row-major order.
// Example input:
// 2 3 1 3 1 1 5 1

#include "../include/Practice.hpp"
int main() {
    int rows,columns;
    if(!readSize(rows)||!readSize(columns)||rows==0||columns==0||1LL*rows*columns>1000000)return 0;
    vector<long long> best(columns,numeric_limits<long long>::max()/4);
    best[0]=0;
    for(int row=0;row<rows;++row)for(int col=0;col<columns;++col){
        long long cost;
        if(!(cin>>cost))return 0;
        if(col)best[col]=min(best[col],best[col-1]);
        best[col]+=cost;
    }
    cout<<best.back();
    return 0;
}
