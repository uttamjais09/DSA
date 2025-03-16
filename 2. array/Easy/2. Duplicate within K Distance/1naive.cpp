//  O(n * k) Time and O(1) Space

#include<iostream>
#include<vector>
using namespace std;
bool findDuplicate(vector<int> arr , int k){
    int n = arr.size();
    for(int i = 0 ; i < n ; i++){
        for(int c = 1 ; c <= k && (i+c)<n ; c++){
            int j = c + i ;
            if(arr[i]==arr[j])
            return true ;
        }
    }
    return false ;

}
int main(){
    vector<int> arr = {1,2,3,1,5,6};
    if(findDuplicate(arr,3))
    cout<<"yes";
    else
    cout<<"no";
    return 0;
}