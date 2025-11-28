// To check palindrome or not
// Time Complexity: O(n)
// Space Complexity: O(n)

#include<iostream>
using namespace std;
bool isPalindromeUtil(string s , int left , int right){
    if (left >= right) 
        return true;


    if(s[left] != s[right])
    return false;

   return isPalindromeUtil(s , left+1 , right - 1);

}
bool checkPalindrome(string s){
    int left = 0;
    int right = s.length() - 1;
    return isPalindromeUtil( s , left , right);
}
int main(){
    string s = "abba";
    if(checkPalindrome(s))
    cout << "TRUE";
    else 
    cout << "FALSE";
    return 0;
}