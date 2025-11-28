// To Count Substring starting and ending with 1
// Time Compexity: O(n^2)
// Space Complexity: O(1)

#include<iostream>
using namespace std;
int countSubstring(string s){
    int count = 0;
    for(int i = 0 ; i < s.length(); i++){
        if(s[i] == '1')
        for(int j = i + 1 ; j < s.length() ; j++){
            if(s[j] == '1')
            count++;

        }
    }
    return count;
}
int main(){
    string s = "00100101";
    cout << countSubstring(s);
    return 0;

}