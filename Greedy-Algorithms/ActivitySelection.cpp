// Input: Activity count, all start times, then all finish times.
// Example input:
// 4 1 3 0 5 2 4 6 7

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
    cout<<"Enter the number of activities: ";
    if(!(cin>>count)||count<0) return 0;
    vector<pair<int,int>> activities(count);
    cout<<"Enter start times:\n";
    for(auto& activity:activities) if(!(cin>>activity.first)) return 0;
    cout<<"Enter finish times:\n";
    for(auto& activity:activities) if(!(cin>>activity.second)) return 0;
    stable_sort(activities.begin(),activities.end(),[](auto a,auto b){
        return a.second<b.second;
    });
    cout<<"After sorting: \n";
    for(auto activity:activities) cout<<'{'<<activity.first<<','<<activity.second<<"}\n";
    vector<pair<int,int>> chosen;
    for(auto activity:activities) if(chosen.empty()||activity.first>=chosen.back().second) chosen.push_back(activity);
    cout<<"Selected Activities: \n";
    for(auto activity:chosen) cout<<'{'<<activity.first<<','<<activity.second<<"}\n";
    cout<<"Total activity: "<<chosen.size()<<'\n';
}
