// O(n)
// O(1)

#include<iostream>
#include<vector>
#include<limits.h>
using namespace std ;
int secondLargest(vector<int> &arr){
    int n = arr.size();
    int largest = INT_MIN ;
    int second = INT_MIN ;
    for( int i = 0 ; i < n ; i++){
        if(arr[i] > largest){
            second = largest;
            largest = arr[i];
        }
        else if(arr[i] < largest && arr[i] > second){
            second = arr[i];
        }
    }
    return second;

}
int main(){
    vector<int> arr = { 45 , 67 , 32 , 67 , 78 };
    cout << secondLargest(arr) ;
    return 0 ;

}