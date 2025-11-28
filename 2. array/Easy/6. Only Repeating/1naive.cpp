// Time Complexity: O(n^2)
// Space Complexity: O(1)

#include<iostream>
#include<vector>
using namespace std;
int findDublicate(vector<int> &arr){
    int n = arr.size();
    for(int i = 0 ; i < n ; i++){
        for(int j = i + 1 ; j < n ; j++){
            if(arr[i] == arr[j])
            return arr[i];
        }
    }
    return -1;
}
int main(){
    vector<int> arr = { 1 , 2 , 3 , 5 , 4};
    cout << findDublicate(arr);
    return 0;
}
