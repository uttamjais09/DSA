// To find point Bitonic point in array i.e. max in the array
// Time Complexity : O(n)
// Space Complexity : O(1)

#include<iostream>
#include<vector>
using namespace std ;
int biotonicPoint(vector<int> &arr){
    int n = arr.size();
    int max = arr[0];
    for(int i = 0 ; i < n ; i++){
        if( max < arr[i])
        max = arr[i];
   }
}
int main(){
    vector<int> arr = { 1 , 2 , 3 , 4 , 5 , 8 , 7 , 6};
    cout << biotonicPoint(arr);
    return 0;
}