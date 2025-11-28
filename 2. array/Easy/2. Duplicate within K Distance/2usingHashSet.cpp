// Time Complexity : 
// Space Complexity : 

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;
bool dublicateElement(vector<int> arr , int k){
    int n = arr.size();
    unordered_set<int> s ;
    for( int i = 0 ; i < n ; i++){
        if(s.find(arr[i]) != s.end())
        return true ;

        s.insert(arr[i]);

        if( i >= k )
        s.erase(arr[i - k]);
    }
    return false ;
}
int main(){
    vector<int> arr = { 1 , 2 , 3 , 2 , 5};
    if(dublicateElement(arr , 3))
    cout<< "Yes";
    else
    cout<< "No";
    return 0;
}