#include <bits/stdc++.h>
using namespace std;
int majority(vector<int>&var){
    map<int,int>mpp;
    for(int i=0;i<var.size();i++){
        mpp[var[i]]++;
    }
    int majority=var.size()/2;
    for(auto it:mpp){
        if(it.second>=majority)return it.first;
    }
    return -1;
}
int main() {
    vector<int>var={2,2,3,3,1,2,2};
    cout<<majority(var);

    return 0;
}