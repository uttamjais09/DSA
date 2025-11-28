// To Check both string or not 
// Time Complexity: O(n)
// Space Complexity: O(1)

#include<iostream>
#include<cstring>
using namespace std;
bool sameString(char s1[], char s2[]){
    return strcmp(s1, s2) == 0;

}
int main(){
    char s1[] = "uttam";
    char s2[] = "uttam";
    cout <<sameString(s1, s2);
    return 0;
}