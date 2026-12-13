// Input: n, followed by n house values; negative values are supported.
// Select at least one value when nonempty; an empty sequence returns 0.
// Example input:
// 5 2 7 9 3 1

#include "../include/Practice.hpp"
int main() {
    int count;
    vector<long long> values;
    if(!readSize(count) || !readValues(values,count)) return 0;
    if(count==0){
        cout<<0;
        return 0;
    }
    if(count==1){
        cout<<values[0];
        return 0;
    }
    long long older=values[0],latest=max(values[0],values[1]);
    for(int index=2;index<count;++index){
        auto best=max({
            latest, values[index], older+values[index]
        });
        older=latest;
        latest=best;
    }
    cout<<latest;
    return 0;
}
