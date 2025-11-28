// to find the first repeating no. in the array using Sorting .
// Time Complexity : O(nlogn)
// Space Complexity : O(1)

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int findDublicate(vector<int> &arr){
    int n = arr.size();
    sort(arr.begin() , arr.end());
    for(int i = 0 ; i < n ; i++){
        if(arr[i] == arr[i+1])
        return arr[i];
    }
    return -1;
}
int main(){
    vector<int> arr = { 1 , 2 , 3 , 6 , 4 , 5};
    cout << findDublicate(arr);
    return 0;
}
