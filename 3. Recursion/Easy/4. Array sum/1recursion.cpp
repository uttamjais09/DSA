// To Find Array sum using recrsion
// Time Complexity: O(n)
// Space Complexity: O(n)

#include <iostream>
using namespace std;

int recSum(int arr[], int n) {
    if (n <= 0)
        return 0;
    return recSum(arr, n - 1) + arr[n - 1];
}

int findSum(int arr[], int n) {
    return recSum(arr, n);
}

int main() {
    int arr[5] = {1, 2, 3, 4, 5};
    cout << findSum(arr, 5);  // pass size explicitly
    return 0;
}