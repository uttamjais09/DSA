// To move all zero at end using one transversal
// Time Complexity: O(n)
// Space Complexity: O(1)
#include<iostream>
#include<vector>
using namespace std;
void segregateArray(vector<int> &arr){
    int n = arr.size();
    int j = 0;
    for(int i = 0 ; i < n ; i++){
        if(arr[i] != 0){

        swap(arr[i] , arr[j]);
        j++;
        }
    }

}
int main(){
    vector<int> arr = { 1 , 0 , 2 , 0 , 3 , 0 , 4 , 0 , 5};
    segregateArray(arr);
    for(int i : arr)
    cout << i << "  ";
    return 0;
}