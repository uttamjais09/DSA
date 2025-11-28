// Time Comlexity : O(n)
// Space Complexity : O(n)

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std ;
vector<int> swapElement( vector<int> &arr){
    int n = arr.size();
    vector<int> ans(n);
    for(int i = 1 ; i < n ; i++){
        if( (i + 1) % 2 == 0){
        if(arr[i] < arr[i - 1])
        
        swap( arr[i] , arr[i - 1]);

        }

        else
        if(arr[i] > arr[i - 1] )
        swap( arr[i] , arr[i-1]);
        
    }
    
    return arr ;

}
int main(){
    vector<int> arr = { 1 , 2 , 3 , 4 , 5 , 6 , 7 };
    vector<int> res = swapElement( arr );
    for(int i : res)
    cout << i << "  ";
    return 0;
}