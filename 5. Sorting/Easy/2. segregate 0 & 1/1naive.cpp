// To Segregate element 0 on left and 1 on right using naic=ve approach
// Time Complexity: O(n)
// Space Complexity: O(1)

#include<iostream>
#include<vector>
using namespace std;
void segregateArray(vector<int> &arr){
    int n = arr.size();
    int count = 0;
    for(int i = 0 ; i < n ; i++){
        if(arr[i]==0)
        count++;
    }
    for(int i = 0 ; i < count; i++)
    arr[i] = 0;

    for(int i = count ; i < n ; i++)
    arr[i] = 1;
}
int main(){
    vector<int> arr = { 0 , 1 , 0 , 1 , 0 , 1 , 0 , 1 , 1 };
    segregateArray(arr);
    for(int i : arr)
    cout << i << " ";
    return 0;
}