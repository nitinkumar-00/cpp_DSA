#include <bits/stdc++.h>
using namespace std;
void subsequence(int ind,int s,int sum,int n,int arr[],vector<int>&ds){
    if(ind>=n){
        if(s==sum){
            for(int it:ds){
                cout<<it;
            }
            cout<<endl;
        }
        return;
    }
    ds.push_back(arr[ind]);
    s+=arr[ind];
    subsequence(ind+1,s,sum,n,arr,ds);
    ds.pop_back();
    s-=arr[ind];
    subsequence(ind+1,s,sum,n,arr,ds);
}
int main() {
    int n=3;
    int arr[]={1,2,1};
    int sum=2;
    vector<int>ds;
    int s=0;
    subsequence(0,s,sum,n,arr,ds);

    return 0;
}