//Two Sum Problem
#include <bits/stdc++.h>
using namespace std;
string fun(vector<int>&var,int target){
    map<int,int>mapp;
    for(int i=0;i<var.size();i++){
        int a=var[i];
        int more=target-a;
        if(mapp.find(more)!=mapp.end()){
            return "yes";
        }
        mapp[i]=a;
    }
    return "No";
}
int main() {
    vector<int>var={1,5,23,4};
    int target=3;
    cout<<fun(var,target);
    return 0;
}