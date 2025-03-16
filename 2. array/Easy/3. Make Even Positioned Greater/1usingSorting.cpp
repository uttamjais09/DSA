// [Approach 1] – Assign Maximum Elements to Even Positions
// time : O(nlogn)
// space : O(n)
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
vector<int> maxPosition(vector<int> &arr){
    int n = arr.size();
    vector<int> ans(n) ;
    sort(arr.begin(), arr.end());
    int ptr1 = 0 , ptr2 = n - 1;
    for(int i = 0 ; i < n ; i++){
        if((i+1)%2==0)
        ans[i]= arr[ptr2--];
        else
        ans[i] = arr[ptr1++];
    }
    return ans;
}
int main(){
    vector<int> arr = {1,2,4,5,6,7};
    vector<int> res = maxPosition(arr) ;
    for ( int i : res)
    cout << i << " ";
    
}