// Input: Coin count, positive denominations, then target amount.
// Example input:
// 3 1 2 5 5

#include "../include/Practice.hpp"
int main() {
    int count,target;
    vector<long long> coins;
    cout<<"Enter the number of coin denominations: ";
    if(!readSize(count))return 0;
    cout<<"Enter the coin denominations: ";
    if(!readValues(coins,count))return 0;
    for(auto coin:coins)if(coin<=0)return 0;
    cout<<"Enter the target amount: ";
    if(!readSize(target))return 0;
    vector<unsigned long long> ways(target+1,0);
    ways[0]=1;
    for(auto coin:coins){
        if(coin>target)continue;
        for(int total=static_cast<int>(coin);total<=target;++total)ways[total]+=ways[total-coin];
    }
    cout<<"WAYS: "<<ways[target];
    return 0;
}
