// Time Complexity : O(nlogn)
// Space Complexity : O(1)

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<int> findLargest(vector<int> &arr , int k){
    int n = arr.size();
    sort(arr.begin() , arr.end() , greater<int>());
    vector<int> ans (arr.begin() , arr.begin() + k);
    return ans ;

}
int main(){
    vector<int> arr = { 23 , 43 , 67 , 56 , 87};
    int k = 3 ;
    vector<int> res = findLargest(arr , k);
    for(int i : res)
    cout << i << "  ";
    return 0;
}