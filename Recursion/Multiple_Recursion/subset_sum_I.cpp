#include <bits/stdc++.h>
using namespace std;
void fun(int ind,vector<int>&var,int sum,vector<int>&ds){
    if(ind==var.size()){
        ds.push_back(sum);
        return;
    }
    fun(ind+1,var,sum+var[ind],ds);
    fun(ind+1,var,sum,ds);
}
int main() {
    vector<int>var={3,1,2};
    int sum=0;
    vector<int>ds;
    fun(0,var,sum,ds);
    sort(ds.begin(),ds.end());
    for(int it:ds){
        cout<<it<<" ";
    }
    return 0;
}