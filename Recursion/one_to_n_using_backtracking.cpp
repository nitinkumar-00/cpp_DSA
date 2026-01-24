#include<bits/stdc++.h>
using namespace std;
void fun(int n){   
 if(n<1)return;   
 fun(n-1);    
 cout<<n;
}
 int main(){   
 int n;
 cout<<"enter the number";
 cin>>n;
 fun(n);
 }