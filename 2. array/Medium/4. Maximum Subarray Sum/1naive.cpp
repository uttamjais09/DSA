// Time Complexity : O(n^2)
// Space Complexity : O(1)

#include<iostream>
#include<vector>
using namespace std;
int subArraySum(vector<int> arr){
    int n = arr.size();
    int res = arr[0];

    for(int i = 0 ; i < n ; i++){
        int currSum = 0 ;
        for(int j = 0 ; j < n ; j++){
            int idx = (i + j) % n ;
            currSum = currSum + arr[idx] ;
            res = max( res , currSum);
        }
    }
    return res ;

}
int main(){
    vector<int> arr = { 23 , 45 , -23 , 67} ;
    cout << subArraySum(arr);
    return 0;
}