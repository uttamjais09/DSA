#include<iostream>
#include<vector>
using namespace std ;
vector<int> rearrangeArray(vector<int> &arr){
    int n = arr.size();
    vector<int> ans(n);
    for (int i = 0 ; i < n ; i++){
        if((i+1)%2 ==0){
            if(arr[i]< arr[i-1])
            swap(arr[i],arr[i-1]);
        }
        else{
            if(arr[i]>arr[i-1])
            swap(arr[i],arr[i-1]);
        }

    }
    for(int i = 0 ; i < n ; i++)
    ans[i]= arr[i];
    return ans;
}
int main(){
    vector<int> arr = {1,2,3,4,5,6,7};
    vector<int> res = rearrangeArray(arr);
    for(int i : res)
    cout << i << endl ;
    return 0;
}