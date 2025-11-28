// Time Complexity : O(n*k)
// Space Complexity : O(1)

#include<iostream>
#include<vector>
using namespace std;
bool checkDublicate(vector<int> arr , int k){
    int n = arr.size();
    for(int i = 0 ; i < n ; i++){
        for(int c = 1 ; c <= k && ( i+c) < n ; c++){
            int j = i + c ;
            if(arr[i] == arr[j])
            return true ;
        }
    }
    return false ;
}
int main(){
    vector<int> arr = { 1 , 2 , 3 , 4 , 3};
    if(checkDublicate( arr , 3))
    cout << "YES";
    else 
    cout << "NO";
    return 0;
}