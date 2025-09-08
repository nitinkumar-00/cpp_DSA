#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter the number ";
    cin >>n;
    int num=65;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            if(j>=2){
                num+=1;
            }
            cout<<char(num);
        }
        num=65;
        cout<<endl;
    }
}
/*
A
AB
ABC
ABCD
ABCDE
*/