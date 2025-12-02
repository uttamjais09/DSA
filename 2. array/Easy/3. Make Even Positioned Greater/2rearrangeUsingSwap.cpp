<<<<<<< HEAD
// Time Complexity : O(n)
// Space Complexity : O(n)
#include<iostream> 
#include<vector>
using namespace std;
vector<int> rearrangeArray(vector<int> arr){
    int n = arr.size();
    for(int i = 1 ; i < n ; i++){
        if((i+1)% 2 == 0){
        if(arr[i] < arr[i-1])
        swap(arr[i] , arr[i-1]);
        }

        else{
            if(arr[i] > arr[i-1])
            swap( arr[i] , arr[i-1]);
        }
    }
    vector<int> ans(n);
    for(int i = 0 ; i < n ; i++)
    ans[i]= arr[i];

    return ans ;
}
int main(){
    vector<int> arr = { 1 , 2 , 3 , 4 , 5 , 6 };
    vector<int> res = rearrangeArray(arr);
    for(int i : res)
    cout << i << " ";
    return 0 ;
=======
#include<iostream>
#include<vector>
using namespace std ;
vector<int> rearrangeArray(vector<int> &arr){
    int n = arr.size();
    vector<int> ans(n);
    for (int i = 0 ; i < n ; i++){
        if((i+1)%2 ==0){
            if(arr[i]< arr[i-1])
            swap(arr[i],arr[i-1]);
        }
        else{
            if(arr[i]>arr[i-1])
            swap(arr[i],arr[i-1]);
        }

    }
    for(int i = 0 ; i < n ; i++)
    ans[i]= arr[i];
    return ans;
}
int main(){
    vector<int> arr = {1,2,3,4,5,6,7};
    vector<int> res = rearrangeArray(arr);
    for(int i : res)
    cout << i << endl ;
    return 0;
>>>>>>> 340034ad4b068fd4dbf6dd7cd667df4d350e41b6
}