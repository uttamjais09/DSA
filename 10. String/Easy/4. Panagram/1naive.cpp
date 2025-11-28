// To Check sentence have all letter from a-z
// Time Complexity: O()
// Space Complexity: O(1)

#include<iostream>
#include <cctype> 
using namespace std;
bool checkPanagram(string s){
    for(char ch = 'a'; ch <= 'z';ch++){
        bool found = false;
        for(int i = 0 ; i < s.length(); i++){
            if(ch == tolower(s[i])){
            found = true;
            break;
        }
        }
        if(found == false)
        return false;

    }
    return true;
}
int main(){
    string s ="The quick brown fox jumps over the lazy dog";
    cout << (checkPanagram(s) ? "TRUE" : "FALSE");
    return 0;
}