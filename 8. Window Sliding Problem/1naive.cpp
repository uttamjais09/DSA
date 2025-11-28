// To find sum of max number using K element
// Time complexity: O(n*k)
// space Complexity: O(1)
// 5 - 3 = 2
#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int subArraySum(vector<int> &arr , int k){
    int n = arr.size();
    int max_sum = INT_MIN;
    for(int i = 0 ; i <= n-k; i++){
        int current_sum = 0;
        for(int j = 0 ; j < k ; j++)
        current_sum += arr[i+j];

        max_sum = max(current_sum , max_sum);
    }
    return max_sum;
}
int main(){
    vector<int> arr = {1, 4, 2, 10, 23, 3, 1, 0, 20};
    int k = 4;
    cout << subArraySum(arr , k);
    return 0;
}