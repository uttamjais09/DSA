// To check String have only binary number 0 & 1
// Time Complexity: O(n)
// Space Complexity: O(1)

#include<iostream>
using namespace std;
bool binaryNumber(string &s){
    for(int i = 0 ; i < s.length() ; i++){
        if(s[i] != '0' && s[i] != '1')
        return false;

    }
    return true;

}
int main(){
    string s = "010101010100";
    cout << (binaryNumber(s) ? "TRUE":"False");
    return 0;
}