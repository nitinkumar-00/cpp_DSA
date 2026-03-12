// ......Brute Force ................

/* #include <bits/stdc++.h>
using namespace std;
void fun(vector<int>&var){
vector<int>pos;
vector<int>neg;
for(int i=0;i<var.size();i++){
    if(var[i]>0)
    pos.push_back(var[i]);
    else
    neg.push_back(var[i]);
}
for(int i=0;i<pos.size();i++){
    var[2*i]=pos[i];
    var[2*i+1]=neg[i];
}

}
int main() {
    vector<int>var={3,1,-2,-5,2,-4};
    fun(var);
    for(auto it:var){
        cout<<it<<",";
    }
    return 0;
} */


// ................Better..................

 #include <bits/stdc++.h>
using namespace std;
void fun(vector<int>&var){
    int pos=0,neg=1;
int n=var.size();
vector<int>ans(n,0);

for(int i=0;i<var.size();i++){
    if(var[i]>0){
        ans[pos]=var[i];
        pos+=2;
    }else{
        ans[neg]=var[i];
        neg+=2;
    }
}
for(int i=0;i<n;i++){
    var[i]=ans[i];
}


}
int main() {
    vector<int>var={3,1,-2,-5,2,-4};
    fun(var);
    for(auto it:var){
        cout<<it<<",";
    }
    return 0;
}