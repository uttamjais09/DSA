#include <iostream>
#include <vector>
using namespace std;

// Recursive function to calculate maximum profit
int maxprofit(vector<int> &arr, int start, int end) {
    if (start >= end) // Base case: No valid transactions
        return 0;

    int res = 0;

    for (int i = start; i < end; i++) {
        for (int j = i + 1; j <= end; j++) {
            if (arr[j] > arr[i]) {
                int curr = (arr[j] - arr[i]) + 
                           maxprofit(arr, start, i - 1) + 
                           maxprofit(arr, j + 1, end);
                res = max(curr, res); // Use standard library max function
            }
        }
    }
    return res;
}

int maximumProfit(vector<int> &arr) {
    return maxprofit(arr, 0, arr.size() - 1);
}

int main() {
    vector<int> arr = {100, 180, 260, 310, 40, 535, 695};
    cout << maximumProfit(arr) << endl; // Output: 865
    return 0;
}

