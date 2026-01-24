#include <bits/stdc++.h>
using namespace std;
void subsequence(int ind,int n,int arr[],vector<int>&ds){
    if(ind>=n){
        for(int it:ds){
            cout<<it;
        }
        cout<<endl;
        return;
    }
    ds.push_back(arr[ind]);
    subsequence(ind+1,n,arr,ds);
    ds.pop_back();
    subsequence(ind+1,n,arr,ds);
}
int main() {
    int n=3;
    int arr[]={3,1,2};
    vector<int>ds;
    subsequence(0,n,arr,ds);

    return 0;
}