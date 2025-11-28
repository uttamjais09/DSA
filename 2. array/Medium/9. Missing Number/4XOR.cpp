// Using XOR operation
// Time Complexity : O(n)
// Time Complexity : O(1)

#include<iostream>
#include<vector>
using namespace std;
int findMissing(vector<int> &arr){
    int n = arr.size();
    int xor1 = 0 ;
    int xor2 = 0 ;
    for(int i = 1 ; i <= n + 1 ; i++){
        xor1 = xor1 ^ i ;
    }
    for (int i = 0 ; i < n ; i++){
        xor2 = xor2 ^ arr[i];

    }
    return xor1 ^ xor2 ;
}
int main(){
    vector<int> arr = { 1 , 2 , 3 , 4 , 6};
    cout << findMissing(arr);
    return 0;
}