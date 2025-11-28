// Time Complexity : O(n)
//  Space Complexity : O(1)
#include<iostream>
#include<vector>
using namespace std ;
int secondLargest(vector<int> & arr){
    int n = arr.size() ;
    int largest = -1 ;
    int second = -1 ;
    for(int i = 0 ; i < arr.size() ; i++){
        if(arr[i] > largest)
        largest = arr[i];
    }
    for(int i = 0 ; i < arr.size() ; i++){
        if(arr[i] > second && arr[i] != largest)
        second = arr[i];
    }
    return second ;
}
int main(){
    vector<int> arr = { 34 , 56 , 32 , 67 , 87 , 98} ;
    cout << secondLargest(arr);
    return 0 ;
}