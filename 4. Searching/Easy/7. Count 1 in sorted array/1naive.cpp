#include<iostream>
#include<vector>
using namespace std;
int countOnes(vector<int> &arr){
    int count = 0;
    for(int i : arr)
    if(i == 1)
    count++ ;

    return count;
}
int main(){
    vector<int> arr = { 1 , 1 , 1 , 1 , 0 , 0 , 0  };
    cout << countOnes(arr) ;
    return 0;
}