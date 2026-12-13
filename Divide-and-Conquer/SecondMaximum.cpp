// Input: Positive element count, then the array; duplicates count as separate entries.
// Example input:
// 4 5 2 9 3

#include "../include/Practice.hpp"
pair<long long,long long> leaders(const vector<long long>& values,int begin,int end,int& comparisons){
    if(end-begin==1)return {
        values[begin],numeric_limits<long long>::lowest()
    };
    if(end-begin==2){
        ++comparisons;
        return {
            max(values[begin],values[begin+1]),min(values[begin],values[begin+1])
        };
    }
    int middle=begin+(end-begin+1)/2;
    auto left=leaders(values,begin,middle,comparisons),right=leaders(values,middle,end,comparisons);
    comparisons+=2;
    return left.first>right.first?make_pair(left.first,max(left.second,right.first)):make_pair(right.first,max(right.second,left.first));
}
int main() {
    int count;
    vector<long long> values;
    cout<<"Enter the number of elements: ";
    if(!readSize(count)||count<1)return 0;
    cout<<"Enter the elements: ";
    if(!readValues(values,count))return 0;
    int comparisons=0;
    auto result=leaders(values,0,count,comparisons);
    cout<<"Maximum: "<<result.first<<"\nSecond Maximum: "<<(count==1?result.first:result.second)<<"\nComparisons: "<<comparisons<<'\n';
    return 0;
}
