// Using Hashing – O(n) Time and O(n) Space

#include<iostream> 
#include<vector>
#include<unordered_set>
using namespace std;
vector<int> distinctElements(vector<int> arr){
    unordered_set<int> res (arr.begin() , arr.end()) ;
    return vector<int> ( res.begin() , res.end());


}
int main(){
    vector<int> arr = { 1 , 2 , 3 , 4 , 5 , 1 , 2 , 3};
    vector<int> res = distinctElements(arr);
    for( int i : res)
    cout << i << " ";
    return 0;
}