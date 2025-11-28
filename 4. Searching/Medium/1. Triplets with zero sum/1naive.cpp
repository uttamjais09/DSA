// Triplets with Zero Sum
// Time Complexity : O(n^3)
// Space Complexity : O(1)

#include<iostream>
#include<vector>
using namespace std;
vector<vector<int>> tripletsWithZeroSum(vector<int> arr){
    int n = arr.size();
    vector<vector<int>> res ;
    for(int i = 0 ; i < n - 2 ;i++){
        for(int j = i + 1 ; j < n - 1 ; j++){
            for(int k = j + 1 ; k < n ; k++){
                if(arr[i] + arr[j] + arr[k] == 0){
                    res.push_back({i,j,k});
                }
            }
        }
    }
    return res;

}
int main(){
    vector<int> arr = { 0, -1, 2, -3, 1};
    vector<vector<int>> res = tripletsWithZeroSum(arr);
    for(int i = 0 ; i < res.size(); i++)
    cout << res[i][0] << " " << res[i][1] << " " << res[i][2] << endl;
    
    return 0;


}