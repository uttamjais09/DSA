// Time Complexity : O(n)
// Space Complexity : O(n)

#include<iostream>
#include<vector>
using namespace std;
vector<int> findTwoElement(vector<int> &arr){
    int n = arr.size();
    int missing = -1 ;
    int repeating = -1;
    vector<int> freq( n+1 , 0);
    for( int i = 0 ; i < n ; i++)
    freq[arr[i]]++;

    for(int i = 1 ; i <= n ; i++){
        if(freq[i] == 0)
        missing = i ;
        else if( freq[i] == 2)
        repeating = i ;

    }
    return { missing , repeating}   ;

}
int main(){
    vector<int> arr = { 2 , 3, 2 , 1 , 4};
    vector<int> res = findTwoElement(arr);
    cout << res[0] << "   "<< res[1];
}