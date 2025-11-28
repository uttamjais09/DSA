// To find pair sum closest to target using Two Pointer Technique
// Time Complexity : O(nlogn)
// Space Complexity : O(1)

#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;
vector<int> closestSum(vector<int> &arr , int target){
    int n = arr.size();
    sort(arr.begin(), arr.end());
    int left = 0 ;
    int right = n -1;
    vector<int> res;
    int currDiff = INT_MAX ;

    while(left < right){
        int currSum = arr[left] + arr[right];

        if(abs(target - currSum) < currDiff){
            currDiff = abs(target - currSum);
            res = { arr[left] , arr[right]};
        }
        if(currSum < target)
        left++;
        else if(currSum > target)
        right--;
        else
        return res;
    }
    return res ;

}
int main(){
    vector<int> arr = {10, 30, 20, 5};
    int target = 25;
    vector<int> res = closestSum(arr , target);
    if(res.size() > 0)
    cout << res[0] << "  "<< res[1];
    return 0;
}
