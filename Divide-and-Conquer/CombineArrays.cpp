// Input: First count and array, then second count and array.
// Example input:
// 3 8 2 4 2 5 1

#include "../include/Practice.hpp"
int main() {
    int count;
    vector<long long> values,other;
    cout<<"Enter the size of first array: ";
    if(!readSize(count))return 0;
    cout<<"Enter the elements of first array: ";
    if(!readValues(values,count))return 0;
    cout<<"Enter the size of second array: ";
    if(!readSize(count))return 0;
    cout<<"Enter the elements of second array: ";
    if(!readValues(other,count))return 0;
    values.insert(values.end(),other.begin(),other.end());
    sortValues(values);
    cout<<"Sorted array: ";
    display(values);
    return 0;
}
