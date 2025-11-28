// Time Complexity : O(nlogn)
// Space Complexity : O(1)
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
int secondLargest(vector<int> &arr){
    int n = arr.size();
    sort(arr.begin() , arr.end());
    for(int i = n-2 ; i > 0 ; i--){
        if(arr[i] != arr[n-1])
        return arr[i];
    }

}
int main(){
    vector<int> arr = { 34 , 56 , 67 , 78 , 89 };
    cout << secondLargest(arr);
}