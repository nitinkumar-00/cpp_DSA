// ......brute force approach......Time compl=O(n^3) near about....

/* #include <bits/stdc++.h>
using namespace std;
int  max_subarray_sum(vector<int>&var){
    int max_sum=0;
    for(int i=0;i<var.size();i++){
        for(int j=i;j<var.size();j++){
            int sum=0;
            for(int k=i;k<=j;k++){
                sum+=var[k];
                max_sum=max(sum,max_sum);
            }
        }
    }
    return max_sum;

}

int main() {
    vector<int>var={-2,1,-3,4,-1,2,1,-5,4};
    cout<<max_subarray_sum(var);

    return 0;
} */


// ...........better approach........Time Compl=O(n^2)..near about...

/*   #include <bits/stdc++.h>
using namespace std;
int max_subarray_sum(vector<int> &var)
{
    int max_sum = 0;
    for (int i = 0; i < var.size(); i++)
    {
        int sum = 0;
        for (int j = i; j < var.size(); j++)
        {

            sum += var[j];
            max_sum = max(sum, max_sum);
        }
    }
    return max_sum;
}

int main()
{
    vector<int> var = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    cout << max_subarray_sum(var);

    return 0;
}  */


// ...........optimal approach using Kadane's Algorithm ...........

  #include <bits/stdc++.h>
using namespace std;
int max_subarray_sum(vector<int> &var)
{
    int max_sum = 0;
    int sum = 0;
    for (int i = 0; i < var.size(); i++)
    {
        sum+=var[i];
        if(sum>max_sum){
            max_sum=sum;
        }
        if(sum<0){
            sum=0;
        }
       
    }
    return max_sum;
}

int main()
{
    vector<int> var = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    cout << max_subarray_sum(var);

    return 0;
} 