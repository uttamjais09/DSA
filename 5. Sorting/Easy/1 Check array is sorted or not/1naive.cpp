// To check an array is sorted or not
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <iostream>
#include <vector>
using namespace std;

bool isSorted(vector<int> &arr) {
    int n = arr.size();
    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[i - 1])
            return false;
    }
    return true;
}

int main() {
    vector<int> arr = {10, 20, 30, 40, 50};
    cout << (isSorted(arr) ? "true" : "false");
    return 0;
}