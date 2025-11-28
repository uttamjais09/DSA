// using XOR operation
// Time Complexity : O(n)
// Space Complexity : O(1)

#include<iostream>
#include<vector>
using namespace std;
int findUnique(vector<int> &arr){
    int n = arr.size();
    int result = 0 ;
    for(int i = 0 ; i < n ; i++){
        result = result ^ arr[i];
    }
    return result ;
}
int main(){
    vector<int> arr = { 2, 3, 5, 4, 5, 3, 4};
    cout << findUnique(arr);
    return 0;
}