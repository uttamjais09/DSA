// To check sum of two number is equal to target
// Time Complexity: O(n)
// Space Complexity: O(n)

#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;
bool twoSum(vector<int> arr , int target){
    int n = arr.size();
    unordered_set<int> res ;

    for(int ans : arr){
        if(res.count(target - ans))
        return true;
        res.insert(ans);
    }
    return false;

} 
int main(){
    vector<int> arr = {0, -1, 2, -3, 1};
    int target = -10 ;
    cout << (twoSum(arr,target)?"true":"false");
    return 0;
}