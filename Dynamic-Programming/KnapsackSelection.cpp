// Input: Item count; character label, positive weight and value per item; capacity.
// Example input:
// 3 A 2 3 B 3 4 C 4 5 5

#include "../include/Practice.hpp"
int main() {
    int count;
    cout<<"Enter the number of items: ";
    if(!readSize(count))return 0;
    vector<char> labels(count);
    vector<int> weights(count),profits(count);
    for(int item=0;item<count;++item){
        cout<<"Enter item name: ";
        if(!(cin>>labels[item]))return 0;
        cout<<"Enter weight of item "<<labels[item]<<": ";
        if(!(cin>>weights[item])||weights[item]<=0)return 0;
        cout<<"Enter value of item "<<labels[item]<<": ";
        if(!(cin>>profits[item]))return 0;
    }
    int capacity;
    cout<<"Enter knapsack capacity: ";
    if(!readSize(capacity)||1LL*(count+1)*(capacity+1)>5000000)return 0;
    vector<vector<long long>> best(count+1,vector<long long>(capacity+1,0));
    for(int item=0;item<count;++item)for(int room=0;room<=capacity;++room){
        best[item+1][room]=best[item][room];
        if(weights[item]<=room)best[item+1][room]=max(best[item+1][room],best[item][room-weights[item]]+profits[item]);
    }
    cout<<"MAX: "<<best[count][capacity]<<'\n';
    for(int item=count;item>0&&capacity>0;--item)if(best[item][capacity]!=best[item-1][capacity]){
        cout<<"SELECTED ITEM: "<<labels[item-1]<<'\n';
        capacity-=weights[item-1];
    }
    return 0;
}
