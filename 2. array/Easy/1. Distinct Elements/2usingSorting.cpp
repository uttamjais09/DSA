// O(n*logn) Time and O(1) Space

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
vector<int> findDistinct( vector<int> &arr ){
    int n = arr.size();
    vector<int> res ;
    sort(arr.begin(),arr.end());
    for(int i = 0 ; i < n ; i++){
        if(i==0 || arr[i] != arr[i-1])
        res.push_back(arr[i]);       
    }
    return res;
}
using namespace std ;
int main(){
    vector<int> arr = {2,3,4,5,6,5,43,2};
    vector<int> res = findDistinct(arr);
    for(int i : res)
    cout << i <<" ";
    return 0;
}