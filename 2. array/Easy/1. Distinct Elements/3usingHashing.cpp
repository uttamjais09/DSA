// Using Hashing – O(n) Time and O(n) Space

<<<<<<< HEAD
#include<iostream> 
#include<vector>
#include<unordered_set>
using namespace std;
vector<int> distinctElements(vector<int> arr){
    unordered_set<int> res (arr.begin() , arr.end()) ;
    return vector<int> ( res.begin() , res.end());
=======
#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std ;
vector<int> findDistinct(vector<int> &arr){
    unordered_set<int> res (arr.begin(), arr.end());
    return vector<int> (res.begin(), res.end()) ;
>>>>>>> 340034ad4b068fd4dbf6dd7cd667df4d350e41b6


}
int main(){
<<<<<<< HEAD
    vector<int> arr = { 1 , 2 , 3 , 4 , 5 , 1 , 2 , 3};
    vector<int> res = distinctElements(arr);
    for( int i : res)
    cout << i << " ";
    return 0;
=======
    vector<int> arr = { 12, 10, 9, 45, 2, 10, 10, 45};
    vector<int> res = findDistinct(arr);
    for(int i : res)
    cout<< i << " ";
    return 0 ;
>>>>>>> 340034ad4b068fd4dbf6dd7cd667df4d350e41b6
}