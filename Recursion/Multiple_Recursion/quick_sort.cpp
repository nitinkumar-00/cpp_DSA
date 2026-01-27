#include <bits/stdc++.h>
using namespace std;
int partation(vector<int>&var,int low,int high){
    int i=low,j=high;
    int pivot=low;
     while(i<j){
         while(var[i]<=var[pivot]&&i<=high){
             i++;
         }
         while(var[j]>var[pivot]&&j>=low){
             j--;
         }
         if(i<j)
         swap(var[i],var[j]);
     }
    swap(var[j],var[pivot]);
    return j;
}
int quicksort(vector<int>&var,int low, int high){
    if(low<high){
        int pivot=partation(var,low,high);
        quicksort(var,low,pivot-1);
        quicksort(var,pivot+1,high);
    }
}
int main() {
    vector<int>var={5,4,3,2,1};
    int low=0;int high=var.size()-1;
    quicksort(var,low,high);
    for(int it:var){
        cout<<it<<" ";
    }
    return 0;
}