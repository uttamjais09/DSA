//  Moore's Voting Algorithm -

#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

vector<int> repeatElement(vector<int> &arr, int k) {
    int n = arr.size();
    unordered_map<int, int> candidates;

    // Phase 1: Find potential candidates
    for (int num : arr) {
        if (candidates.count(num)) {
            candidates[num]++;
        } else if (candidates.size() < k - 1) {
            candidates[num] = 1;
        } else {
            // Reduce count of all candidates
            for (auto it = candidates.begin(); it != candidates.end(); ) {
                it->second--;
                if (it->second == 0)
                    it = candidates.erase(it);
                else
                    ++it;
            }
        }
    }

    // Phase 2: Verify actual frequencies
    unordered_map<int, int> freq;
    for (int num : arr) {
        freq[num]++;
    }

    vector<int> result;
    for (auto &pair : candidates) {
        if (freq[pair.first] > n / k)
            result.push_back(pair.first);
    }

    return result;
}

int main() {
    vector<int> arr = {3, 4, 2, 2, 1, 2, 3, 3};
    int k = 4;
    vector<int> res = repeatElement(arr, k);
    for (int i : res)
        cout << i << endl;
    return 0;
}