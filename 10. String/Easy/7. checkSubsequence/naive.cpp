// To check Subsequence or not using iterative approach
// Time Complexity: O(n)
// Space Complexity: O()

#include<iostream>
using namespace std;
bool checkSubsequence(string s1 , string s2){
    int m = s1.length();
    int n = s2.length();
    int i = 0 ;
    int j = 0;
    while(i < m && j < n){
        if(s1[i] == s2[j])
        i++;

        j++;
    }
    return i == m;


}
int main(){
    string s1 = "uja";
    string s2 ="uttamjaiswal";
    if(checkSubsequence(s1, s2))
    cout << "TRUE";
    else
    cout << "FALSE";
    return 0;
}