// Time Complexity: O(n)
// Space Complexity: O(1)

#include<iostream>
using namespace std;
string camelCase(string s){
    string res = "";
    bool capitalNext = false;
    
        for(int i = 0 ; i < s.length();i++){
            if( s[i] == ' ')
            capitalNext = true ;

            else if(capitalNext == true){
                res += toupper(s[i]);
                capitalNext = false;
            }
            else
            res += s[i];

        }


    
    return res ;
}
int main(){
    string s = "i am uttam jaiswal";
    cout << camelCase(s);
    return 0;
}