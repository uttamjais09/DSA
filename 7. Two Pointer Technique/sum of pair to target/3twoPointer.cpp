// To Check Sum of two number is equal to target
// Time Complexity: O(n)
// Space Complexity: O(1)

#include<iostream>
#include<vector>
using namespace std;
bool twoPointer(vector<int> &arr , int target){
    int n = arr.size();
    int left = 0;
    int right = n -1;
    while(left < right){
        int sum = arr[left] + arr[right] ;
        if(sum == target)
        return true;

        if(sum < target)
        left++ ;

        else
        right--;
        
    }
    return false;
}
int main(){
    vector<int> arr = {-3, -1, 0, 1, 2};
    int target = -10;
    cout << (twoPointer(arr,target)? "TRUE":"FALSE") ;
    return 0;
}


/* When to Use Two Pointers:
Sorted Input : If the array or list is already sorted (or can be sorted), two pointers can efficiently find pairs or ranges. Example: Find two numbers in a sorted array that add up to a target.

Pairs or Subarrays : When the problem asks about two elements, subarrays, or ranges instead of working with single elements. Example: Longest substring without repeating characters, maximum consecutive ones, checking if a string is palindrome.


Sliding Window Problems : When you need to maintain a window of elements that grows/shrinks based on conditions. Example: Find smallest subarray with sum ≥ K, move all zeros to end while maintaining order.


Linked Lists (Slow–Fast pointers) : Detecting cycles, finding the middle node, or checking palindrome property. Example: Floyd’s Cycle Detection Algorithm (Tortoise and Hare).*/