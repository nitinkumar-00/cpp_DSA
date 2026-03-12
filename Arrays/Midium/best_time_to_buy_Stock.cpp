#include <bits/stdc++.h>
using namespace std;
int fun(vector<int>&prices){
    int mini=prices[0];
    int max_profit=0;
    for(int i=0;i<prices.size();i++){
        int cost=prices[i]-mini;
        max_profit=max(cost,max_profit);
        mini=min(mini,prices[i]);
    }
    return max_profit;
}
int main() {
    vector<int>prices={7,1,2,5,6,3};
    cout<<fun(prices);

    return 0;
}