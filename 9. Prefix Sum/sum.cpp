// To find Prefix sum
// Time Complexity: O(n)
// Space Complexity: O(n)

#include<iostream>
#include<vector>
using namespace std;
vector<int> prefSum(vector<int> &arr){
    int n = arr.size();
    vector<int> prefixSum(n);
    prefixSum[0] = arr[0];
    for(int i = 1 ; i < n ; i++){
        prefixSum[i] = prefixSum[i-1] + arr[i];
    }
    return prefixSum;
}
int main(){
    vector<int> arr = {10 , 20 , 30 , 40 , 50 , 60 };
    vector<int> prefixSum = prefSum(arr);
    for(int i : prefixSum)
    cout << i << " ";
    return 0;
}