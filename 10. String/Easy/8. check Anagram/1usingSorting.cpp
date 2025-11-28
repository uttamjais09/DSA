// To check Two String are anagram or not
// Time Complexity: O(mlogm + nlogn)
// Space Complexity: O(m + n)

#include<iostream>
#include<algorithm>
using namespace std;
bool checkAnagram(string s1 , string s2){
    sort(s1.begin() , s1.end());
    sort(s2.begin(), s2.end());

    return (s1 == s2);

}
int main(){
    string s1 = "ttuam";
    string s2 = "amtut";
    if(checkAnagram(s1, s2))
    cout << "TRUE";
    else 
    cout << "FALSE";
    return 0;
}