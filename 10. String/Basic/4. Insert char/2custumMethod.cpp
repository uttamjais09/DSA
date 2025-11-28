// To insert char at specific position using iterative approach
// Time Complexity: O(n)
// Space Complexity: O(1)

#include <iostream>
#include <string>
using namespace std;

void insertChar(string &s, int pos, char ch) {
    // If pos is beyond length, just append
    if (pos >= s.length()) {
        s.push_back(ch);
        return;
    }

    // Increase size by one (append dummy char)
    s.push_back(' ');

    // Shift characters to the right
    for (int i = s.length() - 1; i > pos; i--) {
        s[i] = s[i - 1];
    }

    // Insert new character at position
    s[pos] = ch;
}

int main() {
    string s = "uttmjaiswal";
    insertChar(s, 3, 'A');
    cout << s;  // Output: uttAmjaiswal
    return 0;
}