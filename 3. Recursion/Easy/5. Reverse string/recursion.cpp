// To reverse string suing recursion
// Time Complexity: O(n)
// Space Complexity: O(n)

#include<iostream>
using namespace std;
string reverseString(string str){
    if(str.size() == 0)
    return str;

    return reverseString(str.substr(1)) + str[0];
}
int main(){
    string str = "uttam jaiswal";
    cout << reverseString(str);
    return 0;
}