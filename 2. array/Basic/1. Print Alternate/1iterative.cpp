// time complexity : O(n)
// space complexity : O(1)

#include<iostream>
#include<vector>
using namespace std;
vector<int> getAlternate(vector<int> &arr){
    vector<int> res ;
    for(int i = 0 ; i < arr.size() ; i+=2){
        res.push_back(arr[i]);
    }
    return res ;
}
int main(){
    vector<int> arr = {1,2,3,4,5};
    vector<int> res = getAlternate(arr);
    for(int x : res)
    cout<< x << "  ";
    return 0;
    
}