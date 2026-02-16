#include <bits/stdc++.h>
using namespace std;
void fun(int ind,vector<int>&var,vector<int>&ds,vector<vector<int>>&ans){
   ans.push_back(ds);
   for(int i=ind;i<var.size();i++){
    if(i!=ind&&var[i]==var[i-1])continue;
    ds.push_back(var[i]);
    fun(i+1,var,ds,ans);
    ds.pop_back();
   }
}
int main() {
    vector<int>var={1,1,2,2};
    vector<int>ds;
    vector<vector<int>>ans;
    fun(0,var,ds,ans);
   for(auto row:ans){
    for(auto it:row){
        cout<<it<<" ";
    }
    cout<<endl;
   }
    return 0;
}