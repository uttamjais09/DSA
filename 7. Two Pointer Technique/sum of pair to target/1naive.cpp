// To find sum of two number is  target using naive approach
// Time Complexity : O(n^2)
// Space Complexity : O(1)

#include<iostream>
#include<vector>
using namespace std;
bool twoSum(vector<int> &arr , int target){
    int n = arr.size();
    for(int i = 0 ; i < n - 1 ; i++){
        for(int j = i+1 ; j < n ; j++){
            if(arr[i] + arr[j]== target)
            return true;

        }
    }
    return false;
}
int main(){
    vector<int> arr = {0, -1, 2, -3, 1};
    int target = -10;
    cout << (twoSum(arr , target)? "TRUE":"false");
    return 0;
}