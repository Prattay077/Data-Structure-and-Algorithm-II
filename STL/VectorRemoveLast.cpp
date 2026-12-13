// Input: n, followed by n integers.
// Example input:
// 4 8 2 5 1

#include "../include/Practice.hpp"
int main() {
    int count;
    vector<long long> values;
    if(!readSize(count) || !readValues(values,count)) return 0;
    cout<<"Size: "<<values.size()<<'\n';
    if(!values.empty()) values.pop_back();
    cout<<"After removing last element:\n";
    display(values);
    return 0;
}
