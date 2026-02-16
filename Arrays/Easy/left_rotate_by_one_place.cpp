//.........Brute.......Time complexity O(n).......

#include <bits/stdc++.h>
using namespace std;
void rotatefun(vector<int>&var){
    int temp=var[0];
    for(int i=1;i<var.size();i++){
        var[i-1]=var[i];
    }
    var[var.size()-1]=temp;
}
int main() {
    vector<int>var={1,2,3,4,5};
    rotatefun(var);
    for(auto it:var){
        cout<<it<<" ";
    }
    return 0;
}

