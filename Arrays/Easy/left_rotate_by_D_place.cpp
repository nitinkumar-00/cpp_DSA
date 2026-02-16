//............Brute.........Time complexity O(n+d).....space O(d)..

// #include <bits/stdc++.h>
// using namespace std;
// void rotateDplace(vector<int>&var,int d){
//     vector<int>temp;
//     for(int i=0;i<d;i++){
//         temp[i]=var[i];
//     }
//     for(int i=d;i<var.size();i++){
//         var[i-d]=var[i];
//     }
//     for(int i=var.size()-d;i<var.size();i++){
//         var[i]=temp[i-(var.size()-d)];
//     }
// }
// int main() {
//     vector<int>var={1,2,3,4,5};
//     rotateDplace(var,2);
//     for(auto it:var){
//         cout<<it<<" ";
//     }
//     return 0;
// }

//.............Optimal.......Time complexity O(2n).....space O(1)....

#include <bits/stdc++.h>
using namespace std;
void rotateDplace(vector<int>&var,int d){
    reverse(var.begin(), var.begin()+d);
    reverse(var.begin()+d,var.end());
    reverse(var.begin(), var.end());
}
int main() {
    vector<int>var={1,2,3,4,5};
    rotateDplace(var,2);
    for(auto it:var){
        cout<<it<<" ";
    }
    return 0;
}