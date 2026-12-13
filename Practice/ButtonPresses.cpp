// Input: Number of buttons (1..1000000).
// Example input:
// 4

#include "../include/Practice.hpp"
int main() {
    long long buttons;
    if(!(cin>>buttons) || buttons<1 || buttons>1000000) return 0;
    cout<<buttons+(buttons-1)*buttons*(buttons+1)/6;
    return 0;
}
