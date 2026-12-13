// Input: n, then n skill categories (1, 2 or 3).
// Example input:
// 6 1 2 3 1 2 3

#include "../include/Practice.hpp"
int main() {
    int count;
    if(!readSize(count))return 0;
    array<vector<int>,3> groups;
    for(int index=1;index<=count;++index){
        int skill;
        if(!(cin>>skill)||skill<1||skill>3)return 0;
        groups[skill-1].push_back(index);
    }
    const size_t teams=min({
        groups[0].size(),groups[1].size(),groups[2].size()
    });
    cout<<teams<<'\n';
    for(size_t team=0;team<teams;++team)cout<<groups[0][team]<<' '<<groups[1][team]<<' '<<groups[2][team]<<'\n';
    return 0;
}
