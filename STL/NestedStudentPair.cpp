// Input: Single-word name, integer student ID, then CGPA.
// Example input:
// Prattay 7 3.5

#include "../include/Practice.hpp"
int main() {
    pair<string,pair<int,float>> record;
    if(!(cin>>record.first>>record.second.first>>record.second.second)) return 0;
    const auto& [name,academic]=record;
    cout<<"Name: "<<name<<"\nID: "<<academic.first<<"\nCGPA: "<<academic.second;
    return 0;
}
