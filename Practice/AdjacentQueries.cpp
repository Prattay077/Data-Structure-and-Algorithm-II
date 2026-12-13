// Input: Text, query count, then 1-based inclusive left/right endpoints.
// Example input:
// abbba 3 1 5 2 4 1 2

#include "../include/Practice.hpp"
int main() {
    string text;
    if(!(cin>>text)) return 0;
    vector<int> equal(text.size()+1,0);
    for(size_t end=1;end<text.size();++end) equal[end+1]=equal[end]+(text[end]==text[end-1]);
    int queries;
    if(!readSize(queries)) return 0;
    while(queries--) {
        int left,right;
        if(!(cin>>left>>right) || left<1 || right<left || right>static_cast<int>(text.size())) return 0;
        cout<<equal[right]-equal[left]<<'\n';
    }
    return 0;
}
