// time complexity : O(nlogn)
// Space Complexity : O(1)

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int findSecond(vector<int> &arr){
    int n = arr.size();
    sort( arr.begin() , arr.end());
    for( int i = n - 2 ; i >= 0 ; i--)
    if(arr[i] != arr[n-1])
    return arr[i] ;

    return -1 ;

}
int main(){
    vector<int> arr = { 23 , 45 , 56 , 24 , 46 } ;
    cout << "Second Largest : " << findSecond(arr) ;
    return 0;
}