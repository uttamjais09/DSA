// Naive Approach – O(n^2) Time and O(1) Space
#include<iostream>
#include<vector>
using namespace std ;
int subArraySum(vector<int> &arr){
    int n = arr.size();
    int sum = 0;
    for(int i = 0 ; i < n ; i++){
        int temp = 0 ;
        for(int j = i ; j < n ; j++){
            temp += arr[j];
            sum += temp;
        }
    }
    return sum;
}
int main(){
    vector<int> arr = {1,2,3};
    cout << subArraySum(arr);

}