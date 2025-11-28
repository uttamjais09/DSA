// first repeating element using mathematical approach
// Time Complexity : O(n)
// Space Compplexity : O(1)

#include<iostream>
#include<vector> 
#include<numeric>
using namespace std;
int findDublicate(vector<int> &arr){
    int n = arr.size();
    int sum = accumulate(arr.begin() , arr.end() , 0);
    int dublicate = sum - ((n-1) * n / 2);
    return dublicate;
}
int main(){
    vector<int> arr = { 1 , 2 , 3 , 4 , 5 , 2};
    cout << findDublicate(arr);
    return 0;
}