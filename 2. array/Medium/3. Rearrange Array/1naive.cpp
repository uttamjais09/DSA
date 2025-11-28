// Time Complexity: O(n^2)
// Space Compexity: O(1)

#include<iostream>
#include<vector>
using namespace std;
vector<int> makeGreaterAtEvenPosition(vector<int> &arr){
    int n = arr.size();
    
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < n ; j++){
            if(arr[j] == i){
                swap(arr[i],arr[j]);
                break;
            }
        }
    }
    for(int i = 0 ; i < n ; i++){
        if(arr[i] != i)
        arr[i] = -1 ;
    }
    return arr;
}
int main(){
    vector<int> arr = { 4 , 7 , -1 , -1 , 2 , -1 , 8 , -1 , -1};
    vector<int> res = makeGreaterAtEvenPosition(arr);
    for(int i : res)
    cout << i << "  ";
    return 0;
}
