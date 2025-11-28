// To count No. of substring starting with 1 and 1
// Time complexity: O(n)
// Space Complexity: O(1)

#include<iostream>
using namespace std;
int countSubstring(string s){
    int count = 0;
    for(int i = 0; i < s.length();i++){
        if(s[i] == '1')
        count++;
    }
    return (count*(count - 1)) / 2;
}
int main(){
    string s  = "00100101";
    cout << countSubstring(s);
    return 0;
}