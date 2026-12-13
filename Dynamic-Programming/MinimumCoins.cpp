// Input: Coin count, positive denominations, then target amount.
// Example input:
// 3 1 3 4 6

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
    vector<int> minimum(target+1,target+1),choice(target+1,-1);
    minimum[0]=0;
    for(auto coin:coins){
        if(coin>target)continue;
        for(int total=static_cast<int>(coin);total<=target;++total)if(minimum[total-coin]+1<minimum[total]){
            minimum[total]=minimum[total-coin]+1;
            choice[total]=coin;
        }
    }
    if(choice[target]<0&&target>0){
        cout<<"Minimum coins needed = -1\nCoins used: ";
        return 0;
    }
    cout<<"Minimum coins needed = "<<minimum[target]<<"\nCoins used: ";
    while(target>0){
        cout<<choice[target]<<' ';
        target-=choice[target];
    }
    return 0;
}
