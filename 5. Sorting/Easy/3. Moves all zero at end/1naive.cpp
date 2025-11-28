// To moves all zero at end 
// Time Complexity: O(n)
// Space Complexity: O(1)

#include<iostream>
#include<vector>
using namespace std;
void movesZeroAtEnd(vector<int> &arr){
    int n = arr.size();
    int j = 0;

    for(int i = 0 ; i < n ; i++ ){
        if(arr[i] != 0)
        arr[j++] = arr[i];
    }
    for(int i =  j; i < n ; i++){
        arr[j++] = 0;
    }
}
int main(){
    vector<int> arr = { 3 , 0 , 4 , 5 , 0 , 6 , 0};
    movesZeroAtEnd(arr);
    for(int i : arr)
    cout << i << " ";
    return 0;
}