// check palindrome using two pointer
// Time Complexity: O(n)
// Space Complexity: O(1)

#include<iostream>
#include<vector>
using namespace std;
bool checkPalindrome(string s){
    int left = 0 ;
    int right = s.length() - 1;
    while( left < right){
        if(s[left] != s[right])
        return 0;

        left++;
        right--;
    }
    return 1;
}
int main(){
    string s = "abcba";
    if(checkPalindrome(s))
    cout << "TRUE";
    else
    cout << "False";
    return 0;
}