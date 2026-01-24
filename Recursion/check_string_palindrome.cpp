#include<bits/stdc++.h>
using namespace std;
bool fun(int ptr,string st){
    if(ptr>=st.length()/2)return true;
    if(st[ptr]!=st[st.length()-ptr-1])return false;
    return fun(ptr+1,st);

}
int main(){
    string st;
     cout<<"enter the string";
     cin>> st;
     int ptr=0;
    cout<<fun(ptr,st);
}