// Time Complexity : O(n)
// Space Complexity : O(1)

#include<iostream>
#include<vector>
using namespace std;
int findSecond(vector<int> &arr){
    int n = arr.size();
    int largest = -1 , secondLargest = -1;
    for(int i = 0 ; i < n ; i++)
    if(arr[i] > largest)
    largest = arr[i] ;

    for(int i = 0 ; i < n ; i++)
    if(arr[i] > secondLargest && largest != arr[i])
    secondLargest = arr[i];

    return secondLargest ;

}
int main(){
    vector<int> arr = { 23 , 45 , 21 , 56 , 76};
    cout << "Second Element : "<< findSecond(arr) ;
    return 0;
}