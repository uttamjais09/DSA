// To add char between string using function
// Time Complexity: O(n)
// Space Complexity: O(1)

#include<iostream>
using namespace std;
string insertChar(string &s , int pos , char ch){
    s.insert(s.begin()+pos , ch);
    return s;

}
int main(){
    string s = "uttmjaiswal";
    cout << insertChar(s , 3 , 'A');
    return 0;
}
