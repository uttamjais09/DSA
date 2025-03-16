//O(n^2) Time and O(1) Space

#include<iostream>
#include<vector>
using namespace std;
vector<int> distinctElement(vector<int> &arr){
    vector<int> res ;
    int n = arr.size();
    for(int i = 0 ; i < n ; i++ ){
        int j ;
        for(j = 0 ; j < i ; j++)
        if(arr[i]==arr[j])
        break;

        if(i == j)
        res.push_back(arr[i]);
    }
    return res;
}
int main(){
    vector<int> arr = {2,3,6,72,3,4,6};
    vector<int> res = distinctElement(arr);
    for(int i : res)
    cout<< i << "  ";
    return 0;
}