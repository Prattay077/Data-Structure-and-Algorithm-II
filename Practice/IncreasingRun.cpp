// Input: n, followed by n integers.
// Example input:
// 6 1 2 3 2 4 5

#include "../include/Practice.hpp"
int main() {
    int count;
    vector<long long> values;
    if(!readSize(count) || !readValues(values,count)) return 0;
    int longest=count?1:0,current=longest;
    for(int index=1;index<count;++index){
        current=values[index]>values[index-1]?current+1:1;
        longest=max(longest,current);
    }
    cout<<longest;
    return 0;
}
