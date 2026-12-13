// Input: Travel-day count, travel days, then costs of 1/7/30-day passes.
// Example input:
// 6 1 4 6 7 8 20 2 7 15

#include "../include/Practice.hpp"
int main() {
    int count;
    vector<long long> values;
    if(!readSize(count) || !readValues(values,count)) return 0;
    array<long long,3> cost;
    for(auto& fee:cost)if(!(cin>>fee)||fee<0)return 0;
    sort(values.begin(),values.end());
    values.erase(unique(values.begin(),values.end()),values.end());
    vector<long long> best(values.size()+1,0);
    array<int,3> duration{
        1,7,30
    };
    for(size_t end=1;end<=values.size();++end){
        best[end]=numeric_limits<long long>::max();
        for(int pass=0;pass<3;++pass){
            auto begin=lower_bound(values.begin(),values.begin()+end,values[end-1]-duration[pass]+1)-values.begin();
            best[end]=min(best[end],best[begin]+cost[pass]);
        }
    }
    cout<<best.back();
    return 0;
}
