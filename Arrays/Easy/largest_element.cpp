//...............Brute Force......Time complexity O(n logn)........

// #include <bits/stdc++.h>
// using namespace std;
// int largest(vector<int>var){
//     sort(var.begin(),var.end());
//     return var[var.size()-1];
// }
// int main() {
//     vector<int>var={2,1,3,5,4};
//    cout<< largest(var);
//     return 0;
// }

//....................Optimal.....Time complexity O(n).........

#include <bits/stdc++.h>
using namespace std;
int largest(vector<int>var){
    int maxi=INT_MIN;
    for(int i=0;i<var.size();i++){
        if(var[i]>maxi)maxi=var[i];
    }
    return maxi;
}
int main() {
    vector<int>var={2,1,3,5,4};
   cout<< largest(var);
    return 0;
}