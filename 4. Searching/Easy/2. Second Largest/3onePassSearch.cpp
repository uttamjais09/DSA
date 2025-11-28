// O(n)
// O(1)

#include<iostream>
#include<vector>
using namespace std ;
int findSecond(vector<int> &arr){
    int n = arr.size();
    int largest = -1 ;
    int second = -1 ;
    for(int i = 0 ; i < n ; i++){
        if(arr[i] > largest)
        largest = arr[i];

        else if(arr[i]> second && arr[i] != largest)
        second = arr[i];
    }
    return second ;
}
int main(){
    vector<int> arr = {22,222,44,445,556,11,455};
    cout << findSecond(arr);
    return 0;
}