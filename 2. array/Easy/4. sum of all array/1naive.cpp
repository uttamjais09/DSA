// Naive Approach – O(n^2) Time and O(1) Space
#include<iostream>
#include<vector>
<<<<<<< HEAD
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
=======
using namespace std ;
int subArraySum(vector<int> &arr){
    int n = arr.size();
    int sum = 0;
    for(int i = 0 ; i < n ; i++){
        int temp = 0 ;
        for(int j = i ; j < n ; j++){
            temp += arr[j];
            sum += temp;
        }
    }
    return sum;
}
int main(){
    vector<int> arr = {1,2,3};
    cout << subArraySum(arr);

>>>>>>> 340034ad4b068fd4dbf6dd7cd667df4d350e41b6
}