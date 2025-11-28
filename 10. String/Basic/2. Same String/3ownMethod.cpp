// To check string same or not
// Time Complexity: O(n)
// Space Complexity: O(1)

#include<iostream>
using namespace std;
bool sameString(string s1 , string s2){
    for(int i = 0; i < s1.length(); i++){
        if(s1[i] != s2[i])
        return false;
    }
    return true;
}
int main(){
    string s1 = "uttam";
    string s2 = "uttamj";
    cout << (sameString(s1, s2)? "TRUE":"FALSE");
    return 0;
}