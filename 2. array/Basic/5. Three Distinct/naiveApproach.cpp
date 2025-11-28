#include<iostream>
#include<vector>
#include<limits.h>
using namespace std ;
vector<int> getLargest( vector<int> &arr){
    vector<int> res ;
    int n = arr.size();
    int largest = INT_MIN;
    int second = INT_MIN;
    int third = INT_MIN;
    for(int i = 0 ; i < n ; i++ ){
        if(arr[i] > largest){
            third = second ;
            second = largest ;
            largest = arr[i];

        }
        else if(arr[i] > second && arr[i] != largest){
            third = second ;
            second = arr[i];
        }
        else if(arr[i] > third && arr[i] != second && arr[i] != largest)
        third = arr[i];
    }
    res.push_back(largest);
    res.push_back(second);
    res.push_back(third);
    return res ;
}
int main(){
    vector<int> arr = {23,34,65,78,98,90};
    vector<int> res = getLargest(arr);
    for(int x : res)
    cout << x << "  ";
    return 0 ;
}