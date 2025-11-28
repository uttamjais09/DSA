// To find the point before which all element are smaller and after which all element are greater
// Time Complexity : O(n^2)
// Space Complexity : O(1)

#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int partitionPoint(vector<int> &arr){
    int n = arr.size();
    for(int i = 1 ; i < n ; i++){
        int left = INT_MIN;
        for(int j = 0 ; j < i ; j++)
            left = max(left , arr[j]);

        int right = INT_MAX; // FIXED
        for(int j = i+1 ; j < n ; j++)
            right = min(right , arr[j]);

        if(arr[i] >= left && arr[i] <= right)
            return arr[i];
    }
    return -1;
}

int main(){
    vector<int> arr = {5, 1, 4, 3, 6, 8, 10, 7, 9};
    cout << partitionPoint(arr);
    return 0;
}