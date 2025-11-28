// To find char in string using iterative approach
// Time Complexity: O(n)
// Space Complexity: O(1)
#include<iostream>
using namespace std;
int findChar(string s , char ch){
    for(int i = 0 ; i < s.length();i++){
        if(s[i] == ch)
        return i;
    }
}
int main(){
    string s = "uttamjaiswal";
    char ch = 'j';
    cout << findChar(s , ch);
    return 0;
}