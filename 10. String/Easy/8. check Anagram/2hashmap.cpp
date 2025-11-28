// To Check Two string are same are not
// Time Complexity: O(m+n)
// Space Complexity: O(1)

#include<iostream>
#include<unordered_map>
using namespace std;
bool checkAnagram(string s1 , string s2){
    unordered_map<char , int> charCount;
    if(s1.size() != s2.size())
    return false;

    for(char c : s1)
    charCount[c] += 1;

    for(char c : s2)
    charCount[c] -= 1;

    for(auto pair : charCount){
        if(pair.second != 0)
        return false;
    }
    return true;
}
int main(){
    string s1 = "ttamu";
    string s2 = "amutt";
    if(checkAnagram(s1 , s2))
    cout << "TRUE";
    else
    cout << "FALSE";
    return 0;
}