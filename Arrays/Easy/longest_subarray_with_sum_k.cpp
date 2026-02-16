//.........Brute......Time complexity O(n^2).......

// #include <bits/stdc++.h>
// using namespace std;
// int longestsubarray(vector<int>&var,int k){
//     int s;
//     int len=0;
//     int n=var.size();
//     for(int i=0;i<n;i++){
//         s=0;
//         for(int j=i;j<n;j++){
//             s+=var[j];
//             if(s==k){
//                 len=max(len,j-i+1);
//             }
//         }
//     }
//     return len;
// }
// int main() {
//     vector<int>var={1,2,3,1,1,1,1,4,2,3};
//     cout<<longestsubarray(var,3);

//     return 0;
// }

// ..........Optimal.......Time complexity O().......
