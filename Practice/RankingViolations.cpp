// Input: n, followed by n scores.
// Example input:
// 5 4 3 5 2 7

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
int main() {
    int count;
    cout<<"Enter the size : \n";
    if(!(cin>>count)||count<0) return 0;
    cout<<"Enter the array : \n";
    double previous=0;
    int violations=0;
    // Count adjacent increases, not all inversion pairs.
    for(int i=0;i<count;++i) {
        double score;
        if(!(cin>>score)) return 0;
        if(i>0&&previous<score) ++violations;
        previous=score;
    }
    cout<<"\nTotal ranking violations = "<<violations<<'\n';
}
