// Time Complexity : O(n)
// Space Complexity : O(1)

#include<iostream>
#include<vector>
#include<climits>
using namespace std ;
vector<int> largestThree(vector<int> &arr){
    vector<int> res ;
    int fst = INT_MIN ;
    int sec = INT_MIN ;
    int thd = INT_MIN ;
    int n = arr.size();
    for(int i = 0 ; i < n ; i++){
        if(arr[i] > fst){
            thd = sec ;
            sec = fst ;
            fst = arr[i];
        }
        else if( arr[i] > sec && arr[i] != fst){
        thd = sec ;
        sec = arr[i] ;
        }

        else if(arr[i] > thd && arr[i] != fst && arr[i] != sec)
        thd = arr[i];

    }

    res.push_back(fst);
    res.push_back(sec);
    res.push_back(thd);
    return res ;
}
int main(){
    vector<int> arr = { 34 , 56 , 23 , 37 , 89};
    vector<int> res = largestThree(arr);
    for(int i : res)
    cout << i << " ";
    return 0;
}
