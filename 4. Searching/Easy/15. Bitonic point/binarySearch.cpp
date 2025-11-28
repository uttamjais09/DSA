// to find the bitonic element using binary search
// Time Complexity : O(logn)
// Space Complexity : O(1)

#include<iostream>
#include<vector>
using namespace std ;
int biotonicPoint(vector<int> arr){
    int n = arr.size();
    int low = 0 ;
    int high = n -1 ;
    while( low <= high){
        int mid = low + (high - low)/2;
        if(arr[mid] > arr[mid-1] && arr[mid] > arr[mid + 1])
        return arr[mid];
        if(arr[mid] < arr[mid + 1])
        low = mid + 1;
        else 
        high = mid -1;
    }
    return -1;
}
int main(){
    vector<int> arr = { 1 , 2 , 3 , 4 , 5 , 8 , 7 , 6};
    cout << biotonicPoint(arr);
    return 0;
}