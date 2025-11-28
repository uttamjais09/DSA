// To replace spaces with "%20"
// Time Complexity: O(n^2)
// Space Complexity: O(1)

#include<iostream>
using namespace std;
string URLifyString(string s){
    int n = s.length();
    string ans = "";
    for(int i = 0 ; i < n ; i++){
        if(s[i] == ' ')
         ans += "%20";
        else
        ans += s[i];
    } 
    return ans ;
}
int main(){
    string s = "i am uttam jaiswal";
    cout << URLifyString(s);
    return 0;
}