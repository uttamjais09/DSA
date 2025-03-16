#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;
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
    return 0;
}