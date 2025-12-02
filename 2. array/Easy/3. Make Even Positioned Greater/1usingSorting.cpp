// [Approach 1] – Assign Maximum Elements to Even Positions
// time : O(nlogn)
// space : O(n)
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
<<<<<<< HEAD
vector<int> rearrangeArray(vector<int> arr){
    int n = arr.size() ;
    sort( arr.begin() , arr.end());
    int ptr1 = 0 , ptr2 = n - 1 ;
    vector<int> res(n);
    for(int i = 0 ; i < n ; i++){
        if( ((i+1) % 2)== 0)
        res[i] = arr[ptr2--];
        else
        res[i] = arr[ptr1++];
    }
    return res ;
}
int main(){
    vector<int> arr = { 1 , 2 , 3 , 4 , 5 , 6};
    vector<int> res = rearrangeArray( arr );
    for(int i : res)
    cout<< i << " ";
    return 0;
=======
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
    
>>>>>>> 340034ad4b068fd4dbf6dd7cd667df4d350e41b6
}