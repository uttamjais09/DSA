// time complexity: 
// Space Complexity: 

#include<iostream>
#include<vector>
using namespace std;
bool dublicateElement(vector<int> arr , int k){
    int n = arr.size();
    for(int i = 0 ; i < n ; i++){
        for(int c = 1 ; c <= k && (i + c) < n ; c++){
            int j = i + c ;
            if( arr[i] == arr[j])
            return true ;
        }
    }
    return false ;
}
int main(){
    vector<int> arr = { 1 , 2 , 2 , 4 , 5};
    if(dublicateElement(arr , 3))
    cout << "Yes";
    else
    cout<< "No";
    return 0;
}

