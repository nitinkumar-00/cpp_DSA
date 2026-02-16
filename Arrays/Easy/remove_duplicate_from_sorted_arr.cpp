// ...........Brute........Time complexity O(n logn+n).......

// #include <bits/stdc++.h>
// using namespace std;
// void removeduplicate(vector<int>&var){
//     set<int>myset;
//     for(int i=0;i<var.size();i++){
//         myset.insert(var[i]);
//     }
//     int i=0;
//     for(auto it:myset){
//         var[i]=it;
//         i++;
//     }
//     for(int j=i;j<var.size();j++){
//         var[j]=0;
//     }
// }
// int main() {
//     vector<int>var={1,2,2,3,3,3,4,5,6};
//     removeduplicate(var);
//     for(auto it:var){
//         cout<<it;
//     }
//     return 0;
// }

//............Optimal........Time Complexity O(n)..........

#include <bits/stdc++.h>
using namespace std;
int removeduplicate(vector<int>&var){
    int j=0;
   for(int i=1;i<var.size();i++){
        if(var[j]!=var[i]){
            var[j+1]=var[i];
            j++;
        }
   }
}
int main() {
    vector<int>var={1,2,2,3,3,4,5,6,7};
    removeduplicate(var);
    for(auto it:var){
        cout<<it;
    }
    return 0;
}

