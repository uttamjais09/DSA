#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
int largest(vector<int> &arr){
    return *max_element(arr.begin(), arr.end());
}
int main(){
    vector<int> arr = { 45 , 56 , 67 , 87 , 98};
    cout << largest(arr);
}