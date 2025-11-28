//  O(n) Time and O(1) Space

#include<iostream>
#include<vector>
using namespace std;
int findLargest(vector<int> arr){
    int n = arr.size();
    int res = arr[0] ;
    for( int i = 0 ; i < n ; i++){
        if(arr[i] > res)
        res = arr[i];

    }
    return res ;
    
}
int main(){
    vector<int> arr = { 32 , 34 , 78 , 56 , 76 };
   cout << "largest : " << findLargest(arr) ;
   return 0 ;
}