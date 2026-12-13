// Input: n, followed by n integers.
// Example input:
// 4 8 2 5 1

#include "../include/Practice.hpp"
int main() {
    int count;
    vector<long long> values;
    if(!readSize(count) || !readValues(values,count)) return 0;
    display(values);
    return 0;
}
