// Time Complexity : O(n)
// Space Complexity : O(1)

#include<iostream>
#include<vector>
using namespace std;
void modifyArray(vector<int> &arr){
    int i = 0;
    int n = arr.size();
    while( i < n){
        if(arr[i] != -1 && arr[i] != arr[arr[i]] )
        swap(arr[i] , arr[arr[i]]);
        else
        i++;
    }
}
int main(){
    vector<int> arr= { -1 , 3 , -1 , 5 , -1 , 0 , -1 , 7 , -1};
    modifyArray(arr);
    for(int i : arr)
    cout << i << "  ";
    return 0;
}