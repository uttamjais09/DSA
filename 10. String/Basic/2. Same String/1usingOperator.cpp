// To check two string are same or not 
// Time Complexity: O(n)
// space Complexity: O(1)

#include<iostream>
using namespace std;
bool checkSame(string s1, string s2){
    return (s1 == s2);
}
int main(){
    string s1 = "abc";
    string s2 = "abc";
    cout << (checkSame(s1, s2)? "TRUE":"FALSE");
    return 0;

}