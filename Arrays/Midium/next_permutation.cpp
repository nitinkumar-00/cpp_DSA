//.........Better Solution...........
#include <bits/stdc++.h>
using namespace std;
template<size_t N>
void fun(int (&arr)[N]){
    next_permutation(arr,arr+N);
}
int main() {
   int arr[]={3,1,2};
    fun(arr);
    for(int i=0;i<3;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}


//.........Optimal Solution...........

/* #include <bits/stdc++.h>
using namespace std;
template<size_t N>
void fun(int (&arr)[N]){
    int n=N;
    int index=-1;
    for(int i=n-2;i>=0;i--){
        if(arr[i]<arr[i+1]){
            index=i;
            break;
        }
    }
    for(int i=n-1;i>index;i--){
        if(arr[i]>arr[index]){
            swap(arr[i],arr[index]);
            break;
        }
    }
    reverse(arr+index+1,arr+n);

}
int main() {
   int arr[]={3,1,2};
    fun(arr);
    for(int i=0;i<3;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
} */