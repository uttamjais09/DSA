// count 1 using Binary Search
// Time Complexity : O(logn)
// Space Complexity : O(1)

#include<iostream>
#include<vector>
using namespace std;
int binarySearch(vector<int> &arr){
    int n = arr.size();
    int low = 0 ;
    int high = n - 1;
    int firstZeroIndex = n ;
    while( low <= high){
        int mid = low + (high - low)/2;
        if(arr[mid] == 1)
        low = mid + 1;
        else {
            firstZeroIndex = mid ;
            high = mid - 1 ;
        }
    }
    return firstZeroIndex;
}
int main(){
    vector<int> arr = { 1, 1, 1, 1, 0, 0, 0};
    cout << binarySearch(arr);
    return 0;

}
