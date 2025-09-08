#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter the number ";
    cin >>n;
    for(int i=n;i>=0;i--){
        for(int j=n-i-1;j>=1;j--){
            cout<<" ";
        }
        for(int j=2*i+1;j>=1;j--){
            cout<<"*";
        }
        for(int j=n-i-1;j>=1;j--){
            cout<<" ";
        }
        cout<<endl;
    }
}
/*
***********
 *********
  ******* 
   *****  
    ***   
     * 
*/