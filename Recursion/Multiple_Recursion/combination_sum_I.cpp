#include <bits/stdc++.h>
using namespace std;
void fun(int ind,vector<int>&var,int target,vector<vector<int>>&ans,vector<int>&ds){
    if(ind==var.size()){
        if(target==0){
            ans.push_back(ds);
        }
        return;
    }
    if(var[ind]<=target){
        ds.push_back(var[ind]);
        fun(ind,var,target-var[ind],ans,ds);
        ds.pop_back();
    }
    fun(ind+1,var,target,ans,ds);
}
int main() {
    vector<int>var={2,3,6,7};
    int target=7;
    vector<int>ds;
   vector<vector<int>>ans;
   fun(0,var,target,ans,ds);
   for (auto row : ans) {
    for (auto val : row) {
        cout << val << " ";
    }
    cout << endl;
}

    return 0;
}