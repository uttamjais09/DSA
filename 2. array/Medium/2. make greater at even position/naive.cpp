// Time Complexity : O(nlogn)
// Space Complexity : O(n)

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
vector<int> evenAtGreaterPosition(vector<int> arr){
    int n = arr.size();
    int ptr1 = 0 ;
    int ptr2 = n - 1 ;
    vector<int> ans(n);
    sort(arr.begin() , arr.end());
    for(int i = 0 ; i < n ; i++){
    if( (i + 1) % 2 == 0)
    ans[i] = arr[ptr2--] ;
    else
    ans[i] = arr[ptr1++];
    }
    
    return ans ;
}
int main(){
    vector<int> arr = { 1 , 2 , 3 , 4 , 5 , 6 , 7 , 8} ;
    vector<int> res = evenAtGreaterPosition( arr );
    for( int i : res)
    cout<< i << "  ";
    return 0 ;
}