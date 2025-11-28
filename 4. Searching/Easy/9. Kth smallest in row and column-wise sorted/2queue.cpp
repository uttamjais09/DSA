// To find the k th smallest Element using priority queue
// Time Complexity: O(n^2 logk)
// Space Complexity: O(k)

#include<iostream>
#include<queue>
#include<vector>
#include<algorithm>
using namespace std;
int smallestElement(vector<vector<int>> &mat , int k){
    int n = mat.size();
    priority_queue<int> qr ;
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < n ; j++){
            int res = mat[i][j];
            qr.push(res);
            if(qr.size() > k)
            qr.pop();
        }
    }
    return qr.top() ;


}
int main(){
    vector<vector<int>> mat = {{ 10 , 20 , 30 , 40},
                                { 15 , 25 , 35 , 45},
                                { 24 , 29 , 37 , 48},
                                { 32 , 33 , 39 , 50}};
    int k = 3;
    cout << smallestElement(mat , k) ;
    return 0;

}