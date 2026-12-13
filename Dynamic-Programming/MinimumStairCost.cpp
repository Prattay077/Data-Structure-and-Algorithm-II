// Input: n, followed by n step costs.
// Example input:
// 3 10 15 20

#include "../include/Practice.hpp"
int main() {
    int count;
    vector<long long> values;
    if(!readSize(count) || !readValues(values,count)) return 0;
    if(count<2){
        cout<<0;
        return 0;
    }
    long long older=values[0],latest=values[1];
    for(int index=2;index<count;++index){
        auto cost=values[index]+min(older,latest);
        older=latest;
        latest=cost;
    }
    cout<<min(older,latest);
    return 0;
}
