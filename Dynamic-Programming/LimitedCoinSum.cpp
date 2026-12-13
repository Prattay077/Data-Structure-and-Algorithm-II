// Input: Coin count, positive coin values, then target; each coin is used at most once.
// Example input:
// 3 1 2 5 5

#include "../include/Practice.hpp"
int main() {
    int count,target;
    vector<long long> coins;
    if(!readSize(count))return 0;
    if(!readValues(coins,count))return 0;
    for(auto coin:coins)if(coin<=0)return 0;
    if(!readSize(target))return 0;
    vector<unsigned long long> ways(target+1,0);
    ways[0]=1;
    for(auto coin:coins){
        if(coin>target)continue;
        for(int total=target;total>=coin;--total)ways[total]+=ways[total-coin];
    }
    cout<<ways[target];
    return 0;
}
