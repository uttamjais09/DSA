// time complexity : O(n)
// space complexity : O(1)

#include<iostream>
#include<vector>
using namespace std;
int searchElement(vector<int> arr , int x){
    for(int i = 0 ; i < arr.size() ; i++){
        if(arr[i]== x)
        return i ;
    }
    return -1 ;
}
int main(){
    vector<int> arr = {3,4,1,5,6,7};
    int x = 6 ;
    int res = searchElement(arr , x);
    if( res == -1)
    cout<< " element not found";
    else
        cout << " Element found at " << res + 1 ;
}