// Input: Index n (0..92).
// Example input:
// 5

#include "../include/Practice.hpp"
int main() {
    int steps;
    cout<<"Enter the value of n: ";
    if(!readSize(steps)||steps>92)return 0;
    unsigned long long previous=0,current=1;
    for(int step=0;step<steps;++step){
        auto next=previous+current;
        previous=current;
        current=next;
    }
    cout<<"FIB: "<<previous;
    return 0;
}
