// find ceiling value using linear search
// Time Complexity : O(n)
// Space Complexity : O(1)

#include<iostream>
#include<vector>
using namespace std;
int ceilingValue(vector<int> arr , int k){
    int n = arr.size();
    for(int i = 0 ; i < n ; i++ ){
        if(arr[i]== k)
        return i;
        else if( arr[i] < k && arr[i+1] >= k )
        return i+1;
    }
    return -1;
}
int main(){
    vector<int> arr = { 1 , 2 , 4 , 5 , 6 , 7};
    int k = 3 ;
    cout << ceilingValue(arr , k);
    return 0;
}
