#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void reorderArray(vector<int> &arr , vector<int> &idx){
    vector<vector<int>> paired ;
    int n = arr.size();
    for(int i = 0 ; i < n ; i++){
        paired.push_back({idx[i] , arr[i]});

    }
    sort( paired.begin(), paired.end());

    for (int i = 0; i < arr.size(); i++) {
        arr[i] = paired[i][1];
    }
}
int main(){
    vector<int> arr = { 10 , 20 , 30};
    vector<int> idx = { 1 , 2 , 0};
    reorderArray(arr , idx);
    for(int i : arr)
    cout << i << "  ";
    return 0;
}