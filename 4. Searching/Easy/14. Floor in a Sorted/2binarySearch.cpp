// To find the floor value using Binary Search
// Time Complexity : O(logn)
// Space Complexity : O(1)

#include<iostream>
#include<vector>
using namespace std;
int floorValue(vector<int> &arr , int x){
    int n = arr.size();
    int low = 0;
    int high = arr.size() - 1;
    int val = -1 ;
    while(low <= high){
        int mid = low + (high - low)/2 ;
        if( arr[mid] > x)
        high = mid - 1;
        else if( arr[mid] <= x)
        val = arr[mid];
        low = mid + 1;

    }
    return val ;

}
int main(){
    vector<int> arr = { 12 , 24 , 25 , 48 , 90};
    int x = 92 ;
    cout << floorValue(arr,x);
    return 0;
}