#include<bits/stdc++.h>
using namespace std;
int fibo(int n){
    if(n<=1){
        return n;
    }
    int last=fibo(n-1);
   int second=fibo(n-2);
   int ans =last+second;
   return ans;
}
int main(){
    int n;
    cout<<"enter the nth number";
    cin>>n;
    cout<<fibo(n);
}