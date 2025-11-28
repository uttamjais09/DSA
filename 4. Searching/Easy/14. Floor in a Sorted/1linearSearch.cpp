#include<iostream>
#include<vector>
using namespace std;

int floorValue(vector<int> &arr, int x) {
    int n = arr.size();
    for (int i = 0; i < n; i++) {
        if (arr[i] > x) {
            return (i == 0) ? -1 : arr[i - 1];
        }
    }
    return arr[n - 1]; // If x is greater than all elements
}

int main() {
    vector<int> arr = {12, 23, 24, 48, 78}; // Sorted array
    int x = 25;
    cout << floorValue(arr, x);
    return 0;
}