// To find length of string 
// Time Complexity: O(n)
// Space Complexity: O(1)

#include<iostream>
using namespace std;
int findLength(string s){
    int i = 0;
    while(s[i]){
        i++;
    }
    return i;
}
int main(){
    string s = "uttamJaiswal";
    cout << findLength(s);
    return 0;
}