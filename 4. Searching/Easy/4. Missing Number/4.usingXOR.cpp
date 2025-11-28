#include<iostream>
#include<vector>
using namespace std ;
int findMissing(vector<int> &arr){
    int xor1 = 0 , xor2 = 0 ;
    int n = arr.size() + 1 ;
    for(int i = 0 ; i < n -1 ; i++)
    xor1 ^= arr[i];

    for(int i=1 ; i <= n ; i++)
    xor2 ^= i ;
    return xor1^xor2;
    
}
int main(){
    vector<int> arr = {1,2,3,4};
    cout<< findMissing(arr);
    return 0;
}
