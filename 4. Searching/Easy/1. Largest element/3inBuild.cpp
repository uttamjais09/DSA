#include<bits/stdc++.h>
using namespace std ;
int findLargest(vector<int> &arr){
    return *max_element(arr.begin() , arr.end());
}
int main(){
    vector<int> arr = { 34 , 56 , 67 , 89 , 98 };
    cout << findLargest(arr) ;
    return 0 ;
}