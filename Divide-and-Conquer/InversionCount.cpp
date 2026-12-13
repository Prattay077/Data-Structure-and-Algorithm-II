// Input: n, followed by n integers.
// Example input:
// 5 5 3 2 4 1

#include "../include/Practice.hpp"
int main() {
    int count;
    vector<long long> values;
    if(!readSize(count) || !readValues(values,count)) return 0;
    vector<long long> scratch(count);
    cout<<orderAndCount(values,scratch,0,count);
    return 0;
}
