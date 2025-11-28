//O(n^2) Time and O(1) Space
// distinct elements is to find only 1 elements of each


#include<iostream>
#include<vector>
using namespace std ;
vector<int> distinctElements(vector<int> arr){
    vector<int> res;
    int n = arr.size();
    for(int i = 0 ; i < n ; i++){
        int j ;
        for(j = 0 ; j < i ; j++){
            if( arr[i] == arr[j])
            break ;
        }
        if ( i == j )
        res.push_back(arr[i]);
    }
    return res ;
}
int main(){
    vector<int> arr = { 1 , 2 , 3 , 4 , 1 , 2 , 3 };
    vector<int> res = distinctElements(arr);
    for( int i : res)
    cout << i << " ";
    return 0;
}