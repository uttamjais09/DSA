// Using Hashing – O(n) Time and O(n) Space

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std ;
vector<int> findDistinct(vector<int> &arr){
    unordered_set<int> res (arr.begin(), arr.end());
    return vector<int> (res.begin(), res.end()) ;


}
int main(){
    vector<int> arr = { 12, 10, 9, 45, 2, 10, 10, 45};
    vector<int> res = findDistinct(arr);
    for(int i : res)
    cout<< i << " ";
    return 0 ;
}