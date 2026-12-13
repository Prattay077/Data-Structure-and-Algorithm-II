// Input: Text on the first line, pattern on the second line.
// Example input:
// ababa
// aba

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
    string text,pattern;
    cout<<"Enter the text: ";
    if(!getline(cin,text)) return 0;
    cout<<"Enter the pattern: ";
    if(!getline(cin,pattern)) return 0;
    if(pattern.size()>text.size()) return 0;
    if(pattern.empty()) {
        for(size_t i=0;i<=text.size();++i) cout<<"Pattern found at index: "<<i<<'\n';
        return 0;
    }
    constexpr int base=256,prime=101;
    int factor=1,wanted=0,window=0;
    for(size_t i=1;i<pattern.size();++i) factor=factor*base%prime;
    for(size_t i=0;i<pattern.size();++i) {
        wanted=(wanted*base+static_cast<unsigned char>(pattern[i]))%prime;
        window=(window*base+static_cast<unsigned char>(text[i]))%prime;
    }
    for(size_t start=0;start<=text.size()-pattern.size();++start) {
        if(window==wanted&&text.compare(start,pattern.size(),pattern)==0) cout<<"Pattern found at index: "<<start<<'\n';
        if(start+pattern.size()<text.size()) {
            window=(base*(window-static_cast<unsigned char>(text[start])*factor)+static_cast<unsigned char>(text[start+pattern.size()]))%prime;
            if(window<0) window+=prime;
        }
    }
}
