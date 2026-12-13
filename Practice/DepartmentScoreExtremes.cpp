// Input: Department count, students per department, then each name and its scores.
// Example input:
// 2 3 CSE 5 9 1 EEE 8 2 7

#include <algorithm>
#include <array>
#include <climits>
#include <cmath>
#include <functional>
#include <iostream>
#include <limits>
#include <numeric>
#include <queue>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>
using namespace std;
pair<int,int> bounds(const vector<int>& scores,int begin,int end,long long& comparisons) {
    if(end-begin<=2) {
        ++comparisons;
        if(end-begin==1) return {
            scores[begin],scores[begin]
        };
        return minmax(scores[begin],scores[begin+1]);
    }
    int middle=begin+(end-begin+1)/2;
    auto left=bounds(scores,begin,middle,comparisons),right=bounds(scores,middle,end,comparisons);
    comparisons+=2;
    return {
        min(left.first,right.first),max(left.second,right.second)
    };
}
int main() {
    int departments,students;
    cout<<"Enter the number of departments: ";
    if(!(cin>>departments)||departments<1) return 0;
    cout<<"Enter the number of students in each department: ";
    if(!(cin>>students)||students<1) return 0;
    vector<string> names(departments);
    long long comparisons=0;
    int low=INT_MAX,high=INT_MIN,lowDepartment=0,highDepartment=0;
    for(int d=0;d<departments;++d) {
        cout<<"\nEnter name of Department "<<d+1<<": ";
        if(!(cin>>names[d])) return 0;
        cout<<"Enter "<<students<<" student scores: ";
        vector<int> scores(students);
        for(auto& score:scores) if(!(cin>>score)) return 0;
        auto result=bounds(scores,0,students,comparisons);
        // Equal extremes belong to the last department, matching the report convention.
        if(result.first<=low) {
            low=result.first;
            lowDepartment=d;
        }
        if(result.second>=high) {
            high=result.second;
            highDepartment=d;
        }
    }
    comparisons+=2LL*(departments-1);
    cout<<"\nHighest Score: "<<high<<" (Department: "<<names[highDepartment]<<")\n";
    cout<<"Lowest Score: "<<low<<" (Department: "<<names[lowDepartment]<<")\nTotal Comparisons: "<<comparisons<<'\n';
}
