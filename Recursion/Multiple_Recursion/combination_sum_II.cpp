#include <bits/stdc++.h>
using namespace std;
void fun(int ind,int target,vector<int>&var,vector<vector<int>>&ans,vector<int>ds){
    if(target==0){
        ans.push_back(ds);
        return ;
    }
    for(int i=ind;i<var.size();i++){
        if(i>ind && var[i]==var[i-1])continue;
        if(var[i]>target)break;
        ds.push_back(var[i]);
        fun(i+1,target-var[i],var,ans,ds);
        ds.pop_back();
    }
}
int main() {
    vector<int>var={1,1,1,2,2};
    int target=4;
    vector<int>ds;
    vector<vector<int>>ans;
    fun(0,target,var,ans,ds); 
    for(auto it:ans){
        for(auto i:it){
            cout<<i<<" ";
        }
        cout<<endl;
    }
    return 0;
}