// Input: n, followed by n prices.
// Example input:
// 6 7 1 5 3 6 4

#include "../include/Practice.hpp"
int main() {
    int count;
    vector<long long> values;
    if(!readSize(count) || !readValues(values,count)) return 0;
    if(values.empty()){
        cout<<0;
        return 0;
    }
    long long cheapest=values.front(),profit=0;
    for(auto price:values){
        profit=max(profit,price-cheapest);
        cheapest=min(cheapest,price);
    }
    cout<<profit;
    return 0;
}
