#include <bits/stdc++.h>
using namespace std;
bool check(vector<int>var){
    for(int i=1;i<var.size();i++){
        if(var[i]>=var[i-1]){
            continue;
        }
        else{
            return false;
        }
    }
    return true;
}
int main() {
    vector<int>var={1,2,2,3,4};
    cout<<check(var);
    return 0;
}