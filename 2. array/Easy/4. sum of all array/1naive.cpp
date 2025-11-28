// Naive Approach – O(n^2) Time and O(1) Space
#include<iostream>
#include<vector>
using namespace std;
int sumArray(vector<int> arr){
    int n = arr.size();
    int sum = 0  , res = 0;
    for(int i = 0 ; i < n ; i++){
        
        for(int j = 1 ; j < n ; j++ ){
            res += arr[j];
             sum += res ;
            
        }
       
    }
    return sum ;
}
int main(){
    vector<int> arr = { 1 , 2 , 3};
    cout<< sumArray(arr) ;
    return 0;
}