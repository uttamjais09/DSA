// To Find Factorial using recursion
// Time Complexity: O(n)
// Space Complexity: O(n)

#include<iostream>
using namespace std;
int findFactorial(int n){
    if(n== 0 || n==1)
    return 1;

   return n*findFactorial(n-1);
}
int main(){
    int n = 5;
    cout << findFactorial(n);
    return 0;
}