// to check array is sorted or not using Build in Method
// Time Complexity: O(n)
// Space Complexity: O(1)

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool isSorted(vector<int> &arr){
    if(is_sorted(arr.begin() , arr.end() ))
    return true;

    return false;
}
int main(){
    vector<int> arr = { 10 , 20 , 19 , 40 , 50};
    cout << (isSorted(arr) ? "true" : "false");
    return 0;
}