#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter the number ";
    cin>>n;
    int num=65;
    for (int  i = 0; i < n; i++)
    {
        for(int j=1;j<=n-i-1;j++){
            cout<<" ";
        }
        int stop=(2*i+1)/2;
        for(int j=1;j<=2*i+1;j++){
            cout<<char(num);
            if(j<=stop){
                
                num++;
            }
            else{
                num--;
            }
            
        }
        num=65;
        
        cout<<endl;
    }
    
}
/*
   A
  ABA
 ABCBA
ABCDCBA
*/