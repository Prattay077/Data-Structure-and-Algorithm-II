#pragma once
#include <algorithm>
#include <array>
#include <iostream>
#include <limits>
#include <map>
#include <string>
#include <utility>
#include <vector>
using namespace std;
inline bool readSize(int& count) {
    return bool(cin>>count) && count>=0 && count<=1000000;
}
inline bool readValues(vector<long long>& values,int count) {
    values.resize(count);
    for(auto& value:values) if(!(cin>>value)) return false;
    return true;
}
inline void display(const vector<long long>& values) {
    for(auto value:values) cout<<value<<' ';
}
// Reuse one scratch buffer during recursive merging.
inline long long orderAndCount(vector<long long>& values,vector<long long>& scratch,int begin,int end) {
    if(end-begin<2) return 0;
    int middle=begin+(end-begin)/2;
    long long inversions=orderAndCount(values,scratch,begin,middle)+orderAndCount(values,scratch,middle,end);
    int left=begin,right=middle,write=begin;
    while(left<middle || right<end) {
        if(right==end || (left<middle && values[left]<=values[right])) scratch[write++]=values[left++];
        else {
            scratch[write++]=values[right++];
            inversions+=middle-left;
        }
    }
    copy(scratch.begin()+begin,scratch.begin()+end,values.begin()+begin);
    return inversions;
}
inline void sortValues(vector<long long>& values) {
    vector<long long> scratch(values.size());
    orderAndCount(values,scratch,0,values.size());
}
