// to find the pair sum closest to target using naive approach
// Time Complexity : O(n^2)
// Space Complexity : O(1)

#include <iostream>
#include <vector>
#include <climits> // for INT_MAX
using namespace std;

vector<int> closestSum(vector<int> &arr, int target) {
    int n = arr.size();
    int minDiff = INT_MAX; 
    vector<int> ans;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            int currSum = arr[i] + arr[j];
            int currDiff = abs(target - currSum);
            if (currDiff < minDiff) {
                minDiff = currDiff;
                ans = {min(arr[i], arr[j]), max(arr[i], arr[j])};
            }
        }
    }
    return ans;
}

int main() {
    vector<int> arr = {10, 30, 20, 5};
    int target = 25;
    vector<int> res = closestSum(arr, target);
    if (!res.empty())
        cout << res[0] << "  " << res[1];
    return 0;
}