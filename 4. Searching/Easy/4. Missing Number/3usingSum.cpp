// O(n) Time and O(1) Space
#include<iostream>
#include<vector>
using namespace std ;
int findMissing(vector<int> &arr){
    int n = arr.size() + 1;
    int sum = 0 ;
    for(int i = 0 ; i < n - 1 ; i++)
    sum += arr[i];
    int expected_sum = (n*(n+1))/2;
    return expected_sum - sum ;
}
int main(){
    vector<int> arr = {1,2,4,5};
    cout << findMissing(arr);
    return 0;
}