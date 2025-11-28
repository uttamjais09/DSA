//  O(n) Time and O(n) Space

#include<iostream> 
#include<vector>
using namespace std ;
int largest( vector<int> arr , int i){
    if( i == arr.size() - 1)
    return arr[i] ;

    int res = largest( arr , i + 1) ;

    return max( res , arr[i]);

}
int main(){
    vector<int> arr = { 23 , 56 , 65 , 76 , 34 };
    cout << "largest : " << largest( arr , 0 ) ;
    return 0 ;
}



























/*
#include <iostream>
#include <vector>
using namespace std;

int largest(vector<int>& arr, int i) {
  
   // Last index returns the element
    if (i == arr.size() - 1) {
        return arr[i];
    }

    // Find the maximum from the rest of the vector
    int recMax = largest(arr, i + 1);

    // Compare with i-th element and return
    return max(recMax, arr[i]);
}



int main() {
    vector<int> arr = {10, 324, 45, 90, 9808};
    cout << largest(arr , 0);
    return 0;
}
*/