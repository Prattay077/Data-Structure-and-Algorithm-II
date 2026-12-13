// Input: Total length, then three positive allowed cut lengths.
// Example input:
// 7 5 2 2

#include "../include/Practice.hpp"
int main() {
    int length;
    array<int,3> cuts;
    if(!readSize(length))return 0;
    for(int& cut:cuts)if(!(cin>>cut)||cut<=0)return 0;
    vector<int> best(length+1,-1);
    best[0]=0;
    for(int total=1;total<=length;++total)for(int cut:cuts)if(total>=cut&&best[total-cut]>=0)best[total]=max(best[total],best[total-cut]+1);
    cout<<max(0,best[length]);
    return 0;
}
