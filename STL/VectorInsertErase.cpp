// Input: n, followed by n integers.
// Example input:
// 4 8 2 5 1

#include "../include/Practice.hpp"
int main() {
    int count;
    vector<long long> values;
    if(!readSize(count) || !readValues(values,count)) return 0;
    values.emplace(values.begin(),100);
    display(values);
    cout<<'\n';
    values.erase(values.begin());
    display(values);
    return 0;
}
