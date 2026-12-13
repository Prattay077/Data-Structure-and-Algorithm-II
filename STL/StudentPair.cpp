// Input: Integer student ID, then a single-word name.
// Example input:
// 7 Prattay

#include "../include/Practice.hpp"
int main() {
    pair<int,string> record;
    if(!(cin>>record.first>>record.second)) return 0;
    const auto& [identifier,name]=record;
    cout<<"ID: "<<identifier<<"\nName: "<<name;
    return 0;
}
