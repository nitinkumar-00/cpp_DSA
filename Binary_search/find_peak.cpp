#include <bits/stdc++.h>
using namespace std;
int peak(vector<int>var){
    int n=var.size();
    int low=1;int high=n-2;
    if(n==1||var[0]>var[1])return 0;
    if(var[n-1]>var[n-2])return n-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(var[mid]>var[mid-1]&&var[mid]>var[mid+1])return mid;
        else if(var[mid]>var[mid-1])low=mid+1;
        else high=mid-1;
    }
}
int main() {
    vector<int>var={1,2,3,2,5};
    cout<<peak(var);

    return 0;
}