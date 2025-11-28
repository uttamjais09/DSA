// time complexity : O(n)
// space complexity : O(1)

#include<iostream>
#include<vector>
using namespace std ;
int findMax(vector<int> &arr){
    int max = arr[0];
    for(int i = 1 ; i < arr.size() ; i++){
        if(arr[i] > max)
            max = arr[i];
    }
    return max ;
}
int main(){
    vector<int> arr = {10,24,56,64,32};
    cout << findMax(arr);
    return 0;

}