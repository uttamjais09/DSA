// Time complexity : O(n)
// Space Complexity : O(n)
#include<iostream>
#include<vector>
using namespace std;
void reorderArray(vector<int> &arr , vector<int> &idx){
    int n = arr.size();
    vector<int> reorder(n);

    for(int i = 0 ; i < n ; i++){
        reorder[idx[i]] = arr[i];
    }
    for(int i = 0 ; i < n ; i++){
        arr[i] = reorder[i];
    }
}
int main(){
    vector<int> arr = { 56 , 78 , 89 };
    vector<int> idx = { 1 , 0 , 2};
    reorderArray(arr , idx);
    for(int i : arr)
    cout << i << "  ";
    return 0;
}