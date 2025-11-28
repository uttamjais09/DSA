// time complexity : O(n)
// space complexity : O(n)
#include<iostream>
#include<vector>
using namespace std ;
void getAlternateResc(vector<int> &arr, int idx , vector<int> &res ){
    if( idx < arr.size()){
        res.push_back(arr[idx]);
        getAlternateResc(arr , idx + 2 , res);
    }
    

}
vector<int> getAlternate(vector<int> arr){
    vector<int> res ;
    getAlternateResc(arr , 0 ,res);
    return res ;


}
int main(){
    vector<int> arr = {1,2,3,4,5};
    vector<int> res = getAlternate(arr);
    for(int x : res)
    cout<< x << "  ";
    return 0;

}
