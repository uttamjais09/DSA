// To Find Sum using recursion
// Time Complexity: O(n)
// Space Complexity: O(n)

#include<iostream>
using namespace std;
int findSum(int num){
    if(num ==0)
    return 0;

    return ( num % 10 + findSum(num / 10));

}
int main(){
    int num = 12345;
    cout << findSum(num);
    return 0;

}