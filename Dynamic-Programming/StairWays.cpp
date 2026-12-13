// Input: Number of steps (0..91).
// Example input:
// 5

#include "../include/Practice.hpp"
int main() {
    int steps;
    if(!readSize(steps)||steps>91)return 0;
    unsigned long long previous=1,current=1;
    for(int step=0;step<steps;++step){
        auto next=previous+current;
        previous=current;
        current=next;
    }
    cout<<previous;
    return 0;
}
