// Input: n, followed by n integers.
// Example input:
// 5 5 3 2 4 1

#include "../include/Practice.hpp"
int main() {
    int count;
    vector<long long> values;
    cout<<"ENTER ARRAY SIZE: ";
    if(!readSize(count))return 0;
    cout<<"ENTER ARRAY: ";
    if(!readValues(values,count))return 0;
    sortValues(values);
    cout<<"SORTED ARRAY (MERGE SORT): ";
    display(values);
    return 0;
}
