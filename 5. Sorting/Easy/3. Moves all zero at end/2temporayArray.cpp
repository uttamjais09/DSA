// To move all zero at right using temporary Array
// Time Complexity : O(n)
// Space Complexity : O(n

#include<iostream>
#include<vector>
using namespace std;
void segregateArray(vector<int> &arr){
    
    int n = arr.size();
    vector<int> res(n) ;
    int j = 0;
    for(int i = 0 ; i < n ; i++){
        if(arr[i] != 0)
        res[j++] = arr[i];
    }
    for(int i = j ; i < n ; i++)
    res[j++] = 0 ;

    for(int i = 0 ; i < n ; i++)
    arr[i] = res[i];
}
int main(){
    vector<int> arr = { 2 , 0 , 3 , 0 , 4 , 0 , 8 , 0};
    segregateArray(arr);
    for(int i : arr)
    cout << i << " ";
    return 0;
}