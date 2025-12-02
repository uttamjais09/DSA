<<<<<<< HEAD
// time complexity: 
// Space Complexity: 
=======
//  O(n * k) Time and O(1) Space
>>>>>>> 340034ad4b068fd4dbf6dd7cd667df4d350e41b6

#include<iostream>
#include<vector>
using namespace std;
<<<<<<< HEAD
bool dublicateElement(vector<int> arr , int k){
    int n = arr.size();
    for(int i = 0 ; i < n ; i++){
        for(int c = 1 ; c <= k && (i + c) < n ; c++){
            int j = i + c ;
            if( arr[i] == arr[j])
=======
bool findDuplicate(vector<int> arr , int k){
    int n = arr.size();
    for(int i = 0 ; i < n ; i++){
        for(int c = 1 ; c <= k && (i+c)<n ; c++){
            int j = c + i ;
            if(arr[i]==arr[j])
>>>>>>> 340034ad4b068fd4dbf6dd7cd667df4d350e41b6
            return true ;
        }
    }
    return false ;
<<<<<<< HEAD
}
int main(){
    vector<int> arr = { 1 , 2 , 2 , 4 , 5};
    if(dublicateElement(arr , 3))
    cout << "Yes";
    else
    cout<< "No";
    return 0;
}

=======

}
int main(){
    vector<int> arr = {1,2,3,1,5,6};
    if(findDuplicate(arr,3))
    cout<<"yes";
    else
    cout<<"no";
    return 0;
}
>>>>>>> 340034ad4b068fd4dbf6dd7cd667df4d350e41b6
