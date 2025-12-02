// Time Complexity: O(n)
// Space Complexity: O(1)

#include<iostream>
using namespace std;
int findFactorial(int n){
    int fact = 1;
    
    for(int i = 2 ; i <= 5 ; i++){
        fact = fact*i ;

    }
    return fact;
}
int main(){
    int num = 5;
    cout << findFactorial(num);
    return 0;
}