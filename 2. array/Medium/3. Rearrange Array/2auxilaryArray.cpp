// Time complexity: o(n)
// Space complexity: O(n)

#include<iostream>
#include<vector>
using namespace std ;
vector<int> rearrangeArray(vector<int> &arr){
    int n = arr.size();
    vector<int> ans(n , -1);

    for(int i = 0 ; i < n ; i++){
        if(arr[i] != -1){
            ans[arr[i]] = arr[i] ;
        }
    }
    return ans;

}
int main(){
    vector<int> arr = { 0 , 3 , -1 , 6 , -1 , -1 , 8 , -1 , -1 };
    vector<int> res = rearrangeArray(arr);
    for(int i : res)
    cout << i << "  ";
    return 0;
}