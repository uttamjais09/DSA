// Time Complexity: O(n)
// Space Complexity: O(k)

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;
bool dublicateElement( vector<int> &arr , int k){
    unordered_set<int> s ;
    int n = arr.size();
    for(int i = 0 ; i < n ; i++){
        if(s.find(arr[i]) != s.end())
        return true ;

        s.insert(arr[i]);

        if( i >= k)
        s.erase(arr[i - k]) ;
    }
    return false ;
}
int main(){
    vector<int> arr = { 1 , 2 , 3 , 4 , 3 , 5 };
    if(dublicateElement(arr , 3))
    cout << "Yes";
    else 
    cout << "No";
    return 0;
}