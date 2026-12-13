// Input: Network log on the first line, token on the second line.
// Example input:
// a b a b
// ab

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
    string log,token;
    cout<<"Network Log: ";
    if(!getline(cin,log)) return 0;
    log.erase(remove(log.begin(),log.end(),' '),log.end());
    cout<<"Suspicious Token: ";
    if(!getline(cin,token)) return 0;
    token.erase(remove(token.begin(),token.end(),' '),token.end());
    int patternHash=0;
    for(unsigned char letter:token) patternHash=(patternHash+letter)%100;
    cout<<"\nPattern Hash = "<<patternHash<<"\n\n";
    int matches=0,windowHash=0;
    if(token.size()<=log.size()) {
        for(size_t i=0;i<token.size();++i) windowHash=(windowHash+static_cast<unsigned char>(log[i]))%100;
        for(size_t start=0;start<=log.size()-token.size();++start) {
            if(windowHash==patternHash) {
                bool verified=log.compare(start,token.size(),token)==0;
                cout<<"Position "<<start<<": Hash Match -> "<<(verified?"Verified":"Rejected (Collision)")<<'\n';
                matches+=verified;
            }
            if(start+token.size()<log.size()) windowHash=(windowHash-static_cast<unsigned char>(log[start])+static_cast<unsigned char>(log[start+token.size()])+100)%100;
        }
    }
    cout<<"\nTotal Valid Occurrences = "<<matches;
}
