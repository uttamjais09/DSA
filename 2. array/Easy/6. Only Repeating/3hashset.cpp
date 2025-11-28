// To Find The repeating element using Hashset .
// Time Complexity : O(n)
// Space Complexity : O(n)

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;
int findDublicateUsingHashset(vector<int> &arr){
    int n = arr.size();
    unordered_set<int> res ;
    for(int i = 0 ; i < n ; i++){
        if(res.find(arr[i]) != res.end()){
            return arr[i] ;
        }
        res.insert(arr[i]);

    }
    return -1;

}
int main(){
    vector<int> arr = { 1 , 2 , 3 , 4 , 3 };
    cout << findDublicateUsingHashset(arr);
    return 0;
}