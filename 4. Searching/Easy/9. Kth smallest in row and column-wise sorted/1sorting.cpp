// To find k smallest element in the matrix using sorting
// Time Complexity : O(n^2 * nlogn)
// Space Complexity : O(1)

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int smallestElement(vector<vector<int>> &mat , int k){
    vector<int> arr ;
    int n = mat.size();
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < n ; j++){
            arr.push_back(mat[i][j]);
        }
    }
    sort(arr.begin(), arr.end());

    return arr[k-1];
}
int main(){
    vector<vector<int>> mat = {{ 10 , 20 , 30 , 40},
                        { 15 , 25 , 35 , 45} ,
                        {24, 29, 37, 48},
                        {32, 33, 39, 50}} ;
    int k = 7 ;
    cout << smallestElement(mat , k);
    return 0;
}
