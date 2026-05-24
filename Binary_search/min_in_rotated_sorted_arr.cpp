#include <bits/stdc++.h>
using namespace std;
int fun(vector<int>&var){
    int n=var.size()-1;
    int low=0,high=n;
    int ans=INT_MAX;
    while(low<=high){
        int mid=low+high/2;
        if(var[low]<=var[mid]){
            if(var[low]<ans){
                ans=var[low];
            }
            low=mid+1;
        }
        else if(var[mid]<=var[high]){
            if(var[mid]<ans){
                ans=var[mid];
            }
            high=mid-1; 
        }
    }
    return ans;
    

}
int main() {
    vector<int> nums = {4,5,1,2,3};
    cout<<fun(nums);

    return 0;
}