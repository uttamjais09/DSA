<<<<<<< HEAD
// Time Complexity : 
// Space Complexity : 

=======
>>>>>>> 340034ad4b068fd4dbf6dd7cd667df4d350e41b6
#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;
<<<<<<< HEAD
bool dublicateElement(vector<int> arr , int k){
    int n = arr.size();
    unordered_set<int> s ;
    for( int i = 0 ; i < n ; i++){
        if(s.find(arr[i]) != s.end())
        return true ;

        s.insert(arr[i]);

        if( i >= k )
        s.erase(arr[i - k]);
    }
    return false ;
}
int main(){
    vector<int> arr = { 1 , 2 , 3 , 2 , 5};
    if(dublicateElement(arr , 3))
    cout<< "Yes";
    else
    cout<< "No";
=======
bool findDistinct(vector<int> &arr , int k){
    int n = arr.size();
    unordered_set<int> res ;
    for(int i = 0 ; i < n ; i++){
        if(res.find(arr[i])!=res.end())
        return true ;
        res.insert(arr[i]);

        // Remove the k+1 distant item
        if (i >= k)
            res.erase(arr[i - k]);
    }
    return false;

}
int main(){
    vector<int> arr = {1,2,3,4,5,4,5};
    if(findDistinct(arr , 3))
    cout<< "yes";
    else
    cout<< "no";
>>>>>>> 340034ad4b068fd4dbf6dd7cd667df4d350e41b6
    return 0;
}