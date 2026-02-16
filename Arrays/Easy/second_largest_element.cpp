//...........Brute Force ...........Time complexity O(nlogn+n).......
// #include <bits/stdc++.h>
// using namespace std;
// int secondlarge(vector<int>var){
//     sort(var.begin(),var.end());
//     for(int i=var.size()-1;i>=0;i--){
//         if(var[i]>var[i-1]){
//             return var[i-1];
//         }
//     }
//     return -1;
// }
// int main() {
//     vector<int>var={1,3,2,5,4};
//     cout<<secondlarge(var);

//     return 0;
// }

// ..................Better.........Time complexity O(2n)...........

// #include <bits/stdc++.h>
// using namespace std;
// int secondlarge(vector<int>var){
//     int maxi=*max_element(var.begin(),var.end());
//     int secondlarge=-1;
//     for(int i=0;i<var.size();i++){
//         if(var[i]>secondlarge && var[i]!=maxi){
//             secondlarge=var[i];
//         }
//     }
//     return secondlarge;
// }
// int main() {
//     vector<int>var={1,3,2,2,6};
//     cout<<secondlarge(var);
//     return 0;
// }

// ............Optimal......Time complexity O(n)...........

#include <bits/stdc++.h>
using namespace std;
int secondlarge(vector<int>var){
    int maxi=INT_MIN;
    int secondmax=INT_MIN;
    for(int i=0;i<var.size();i++){
        if(var[i]>maxi){
            secondmax=maxi;
            maxi=var[i];
        }
        else if(var[i]< maxi && secondmax < var[i]){
            secondmax=var[i];
        }
    }
    return secondmax;
}
int main() {
    vector<int>var={1,3,2,2,6};
    cout<<secondlarge(var);
    return 0;
}
