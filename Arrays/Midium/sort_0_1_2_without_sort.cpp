#include <bits/stdc++.h>
using namespace std;
void sortfun(vector<int>&var){
    int low=0;int mid=0;
    int high=var.size()-1;
    while(mid<=high){
        if(var[mid]==0){
            swap(var[mid],var[low]);
            low++;
            mid++;
        }
        else if(var[mid]==1){
            mid++;
        }
        else if(var[mid]==2){
            swap(var[mid],var[high]);
            high--;
        }
    }
}
int main() {
    vector<int>var={0,1,1,1,2,0,0,2,1};
    sortfun(var);
for(auto it:var){
    cout<<it;
}
    return 0;
}