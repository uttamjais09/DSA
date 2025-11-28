// To find anagram in a sentense or not using visted array
// Time Complexity: O(n)
// Space Complexity: O(1)

#include<iostream>
#include<vector>
using namespace std;
bool checkPanagram( string s){
    int MAX_CHAR = 26 ;
    vector<bool> vis(MAX_CHAR ,false);

    for(int i = 0 ; i < s.length(); i++){
        if('A' <= s[i] && s[i] <= 'Z')
        vis[s[i] - 'A'] = true ;

        else if('a' <= s[i] && s[i] <= 'z')
        vis[s[i] - 'a'] = true;
    }

    for(int i = 0 ; i < MAX_CHAR ; i++){
        if(vis[i] == false)
        return false;
    }
    return true;
}
int main(){
    string s = "The quick brown fox jumps over the lazy dog";
    if(checkPanagram(s))
    cout << "TRUE";
    else
    cout << "FALSE";
    return 0;

}