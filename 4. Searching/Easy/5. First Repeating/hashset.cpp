// Time Complexity : O(n)
// Space Complexity : O(n)

#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int firstRepeatingElement(vector<int> &arr){
    unordered_map<int , int> freq ;
    int n = arr.size();
    for( int i = 0 ; i < n ; i++)
    freq[arr[i]]++;

    for(int i = 0 ; i < n ; i++){
        if(freq[arr[i]] > 1)
        return arr[i];
    }

    return -1 ;

    


}
int main(){
    vector<int> arr = { 1 , 1 , 3 , 2 , 5 };
    cout << firstRepeatingElement(arr);
    return 0;
}