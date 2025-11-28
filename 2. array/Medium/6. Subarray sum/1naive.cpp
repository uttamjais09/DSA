// Time complexity : O(n^2)
// Space Complexity : O(1)


#include<iostream>
#include<vector>
using namespace std ;
int subArraySum(vector<int> &arr){
    int n = arr.size();
    int result = 0 ;
    for(int i = 0 ; i < n ; i++){
        int temp = 0;
        for(int j = i ; j < n ; j++){
            temp = temp + arr[j];
            result = result + temp ;

        }
    }
    return result;
}
int main(){
    vector<int> arr = { 1, 4, 5, 3, 2};
    cout << subArraySum(arr);
    return 0;
}
