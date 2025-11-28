// To find the element that appear more than n/k times using Hashing
// Time Complexity : O(n)
// Space Complexity : O(n)

#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
vector<int> repeatElement(vector<int> &arr , int k){
    int n = arr.size();
    unordered_map<int , int> freq ;
    vector<int> ans ;

    for(int num : arr)
    freq[num]++;

    for(auto pair : freq){
        if(pair.second > n/k)
        ans.push_back(pair.first);

    }
    return ans;


} 
int main(){
    vector<int> arr = {3, 4, 2, 2, 1, 2, 3, 3 };
    int k = 4 ;
    vector<int> res = repeatElement(arr , k);
    for(int i : res)
    cout << i << endl;
    return 0 ;

}