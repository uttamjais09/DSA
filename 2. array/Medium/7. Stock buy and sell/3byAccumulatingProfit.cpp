// by Accumulating profit of Stock
// Time Complexity : O(n)
// Space Complexity : O(1)

#include<iostream>
#include<vector>
using namespace std;
int stockProfit(vector<int> &arr){
    int n = arr.size();
    int result = 0;
    for(int i = 0 ; i < n ; i++){
        if(arr[i] > arr[i-1])
        result+= arr[i] - arr[i-1];
    }
    return result;
}
int main(){
    vector<int> arr = { 100, 180, 260, 310, 40, 535, 695 };
    cout << stockProfit(arr);
    return 0;
}
