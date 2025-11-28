// to find ceiling Value using ceiling value
// Time complexity : O(logn)
// Space Complexity : O(1)

#include<iostream>
#include<vector>
using namespace std ;
int findCeiling(vector<int> arr , int k){
    int n = arr.size();
    int low = 0 ;
    int high = n-1;
    int res = -1;
    while( low <=high){
        int mid = low + (high -low)/2 ;
        if(arr[mid] < k)
        low = mid + 1 ;
        else{
            res = mid ;
            high = mid - 1;

        }
    }
    return res ;

}
int main(){
    vector<int> arr = { 1 , 2 , 4 , 5 , 6 , 7};
    int k = 3 ;
    cout << findCeiling(arr , k);
    return 0;
}