// Time Complexity: O()
// Space Complexity : O()

#include<iostream>
#include<vector>
#include<map>
using namespace std;
vector<int> commonElements(vector<int> arr1 , vector<int> arr2 , vector<int> arr3){
    map<int , int> mp ;

    for(int i : arr1)
    mp[i] = 1;
    for(int i : arr2){
        if( mp.find(i) != mp.end() && mp[i] == 1)
        mp[i] = 2 ;
    }
    for(int i : arr3){
        if(mp.find(i) != mp.end() && mp[i] == 2)
        mp[i] = 3;
    }
    vector<int> commonElements;
    for(auto i : mp){
        if(i.second == 3)
        commonElements.push_back(i.first) ;
    }
    return commonElements;


}
int main(){
    vector<int> arr1 = { 10 , 20 , 30 , 40 } ;
    vector<int> arr2 = { 12 , 23 , 30 , 45 , 40} ;
    vector<int> arr3 = { 10 , 30 , 40};
    vector<int> res = commonElements(arr1 , arr2 , arr3);
    for(int i : res )
    cout << i << "  ";
    return 0;
}