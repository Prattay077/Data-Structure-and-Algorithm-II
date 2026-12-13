// Input: Element count, then menu commands; element IDs are zero-based.
// Example input:
// 4 1 0 1 1 1 2 2 0 2 3 4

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
class DisjointSets {
    vector<int> leader, height;
    public: explicit DisjointSets(int count): leader(count), height(count,0) {
        iota(leader.begin(),leader.end(),0);
    }
    int representative(int item) {
        int root=item;
        while(leader[root]!=root) root=leader[root];
        while(item!=root) {
            int next=leader[item];
            leader[item]=root;
            item=next;
        }
        return root;
    }
    bool join(int first,int second) {
        first=representative(first);
        second=representative(second);
        if(first==second) return false;
        if(height[first]<height[second]) swap(first,second);
        leader[second]=first;
        if(height[first]==height[second]) ++height[first];
        return true;
    }
    void display() const {
        cout<<"Parent Array:\n";
        for(size_t i=0;i<leader.size();++i) cout<<"Parent["<<i<<"] = "<<leader[i]<<'\n';
    }
};
int main() {
    int count;
    cout<<"Enter the number of elements: ";
    if(!(cin>>count)||count<0) return 0;
    DisjointSets sets(count);
    for(;;) {
        cout<<"\n========== Disjoint Set Menu ==========\n1. Union\n2. Find (Check Same Set)\n3. Display Parent Array\n4. Exit\nEnter your choice: ";
        int action;
        if(!(cin>>action)) break;
        if(action==4) {
            cout<<"Exiting program...\n";
            break;
        }
        if(action==3) {
            sets.display();
            continue;
        }
        if(action!=1&&action!=2) {
            cout<<"Invalid choice. Try again.\n";
            continue;
        }
        cout<<(action==1?"Enter two elements to union: ":"Enter two elements to check: ");
        int first,second;
        if(!(cin>>first>>second)) break;
        if(first<0||second<0||first>=count||second>=count) {
            cout<<"Invalid element.\n";
            continue;
        }
        if(action==1) cout<<(sets.join(first,second)?"Union operation completed.\n":"Both elements are already in the same set.\n");
        else cout<<first<<" and "<<second<<(sets.representative(first)==sets.representative(second)?" are in the same set.\n":" are in different sets.\n");
    }
}
