// Input: Positive element count, then the array.
// Example input:
// 5 -2 3 -1 4 -5

#include "../include/Practice.hpp"
struct Summary{
    long long total,prefix,suffix,best;
};
Summary summarize(const vector<long long>& values,int begin,int end){
    if(end-begin==1)return {
        values[begin],values[begin],values[begin],values[begin]
    };
    int middle=begin+(end-begin)/2;
    auto left=summarize(values,begin,middle),right=summarize(values,middle,end);
    return {
        left.total+right.total,max(left.prefix,left.total+right.prefix),max(right.suffix,right.total+left.suffix),max({
            left.best,right.best,left.suffix+right.prefix
        })
    };
}
int main() {
    int count;
    vector<long long> values;
    cout<<"Enter the number of elements: ";
    if(!readSize(count)||count<1)return 0;
    cout<<"Enter the array elements:\n";
    if(!readValues(values,count))return 0;
    cout<<"\nMaximum Subarray Sum: "<<summarize(values,0,count).best<<'\n';
    return 0;
}
