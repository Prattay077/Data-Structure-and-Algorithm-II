// Input: Positive row count and column count.
// Example input:
// 3 7

#include "../include/Practice.hpp"
int main() {
    int rows,columns;
    if(!readSize(rows)||!readSize(columns)||rows<1||columns<1||1LL*rows*columns>1000000)return 0;
    vector<unsigned long long> ways(columns,1);
    for(int row=1;row<rows;++row)for(int col=1;col<columns;++col)ways[col]+=ways[col-1];
    cout<<ways.back();
    return 0;
}
