// Input: n, followed by n opinions (0 or 1).
// Example input:
// 3 0 0 1

#include "../include/Practice.hpp"
int main() {
    int count;
    vector<long long> values;
    if(!readSize(count) || !readValues(values,count)) return 0;
    cout<<(find(values.begin(),values.end(),1)!=values.end()?"HARD":"EASY");
    return 0;
}
