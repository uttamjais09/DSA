// Time Complexity : O()
// Space Complexity : O(n)
#include<iostream>
#include<vector>
using namespace std ;
int findMax(vector<int> &arr , int i){
    if(arr.size()== i)
        return arr[i];
    int resMax = findMax(arr , i + 1);
    return max(resMax , arr[i]);
    
}
int findMaxUsingRecursion(vector<int> &arr){
return findMax(arr , 0);
}
int main(){
    vector<int> arr = {34,56,67,55,43,78};
    cout << findMaxUsingRecursion(arr);
    return 0 ;
}