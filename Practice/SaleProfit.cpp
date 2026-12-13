// Input: Item count, purchase limit, then item prices.
// Example input:
// 5 3 -6 -2 0 5 -1

#include "../include/Practice.hpp"
int main() {
    int count,limit;
    vector<long long> prices;
    if(!readSize(count)||!readSize(limit)||!readValues(prices,count))return 0;
    sort(prices.begin(),prices.end());
    long long profit=0;
    for(int index=0;index<min(count,limit)&&prices[index]<0;++index)profit-=prices[index];
    cout<<profit;
    return 0;
}
