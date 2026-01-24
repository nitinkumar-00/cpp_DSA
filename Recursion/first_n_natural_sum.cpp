#include<bits/stdc++.h>
using namespace std;
int fun(int ans,int num){
    if(num<1){
        return ans;
    }
    ans+=num;
    num--;
    return fun(ans,num);
}
int main(){
    int num;
    int ans=0;
    cout<<"enter the number";
    cin>>num;
    cout<<fun(ans,num);
}