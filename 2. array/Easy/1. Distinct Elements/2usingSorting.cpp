// Time Complexity : 
// Space Complexity :

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<int> distinctElements( vector<int> arr){
    int n = arr.size();
    vector<int> res ;
    sort( arr.begin(), arr.end());
    for(int i = 0 ; i < n ; i++){
        if( i == 0 || arr[i] != arr[i-1])
        res.push_back(arr[i]);
    }
    return res ;
}
int main(){
    vector<int> arr = { 1 , 2 , 3 , 5 , 1 , 2 , 3};
    vector<int> res = distinctElements(arr);
    for(int i : res)
    cout << i << " ";
    return 0 ;
}