// To check substring part of another string or not
// Time Complexity: O(n^2)
// Space Complexity: O(1)

#include <iostream>
using namespace std;

bool checkSubstring(string s, string txt) {
    int m = s.length();
    int n = txt.length();

    // Iterate through s
    for (int i = 0; i <= m - n; i++) {
        int j;
        for (j = 0; j < n; j++) {
            if (s[i + j] != txt[j]) {
                break;
            }
        }
        // If full match found
        if (j == n) {
            return true;
        }
    }
    return false;
}

int main() {
    string s = "uttamjaiswal";
    string txt = "amj";

    if (checkSubstring(s, txt))
        cout << "TRUE";
    else
        cout << "FALSE";

    return 0;
}