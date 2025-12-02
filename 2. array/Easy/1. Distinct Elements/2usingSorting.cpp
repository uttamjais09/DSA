<<<<<<< HEAD
// Time Complexity : 
// Space Complexity :
=======
// O(n*logn) Time and O(1) Space
>>>>>>> 340034ad4b068fd4dbf6dd7cd667df4d350e41b6

#include<iostream>
#include<vector>
#include<algorithm>
<<<<<<< HEAD
using namespace std;
vector<int> distinctElements( vector<int> arr){
    int n = arr.size();
    vector<int> res ;
    sort( arr.begin(), arr.end());
    for(int i = 0 ; i < n ; i++){
        if( i == 0 || arr[i] != arr[i-1])
        res.push_back(arr[i]);
    }
    return res ;
}
int main(){
    vector<int> arr = { 1 , 2 , 3 , 5 , 1 , 2 , 3};
    vector<int> res = distinctElements(arr);
    for(int i : res)
    cout << i << " ";
    return 0 ;
=======
using namespace std ;
vector<int> findDistinct( vector<int> &arr ){
    int n = arr.size();
    vector<int> res ;
    sort(arr.begin(),arr.end());
    for(int i = 0 ; i < n ; i++){
        if(i==0 || arr[i] != arr[i-1])
        res.push_back(arr[i]);       
    }
    return res;
}
using namespace std ;
int main(){
    vector<int> arr = {2,3,4,5,6,5,43,2};
    vector<int> res = findDistinct(arr);
    for(int i : res)
    cout << i <<" ";
    return 0;
>>>>>>> 340034ad4b068fd4dbf6dd7cd667df4d350e41b6
}