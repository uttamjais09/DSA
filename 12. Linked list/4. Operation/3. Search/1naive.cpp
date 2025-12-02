// To search a node in singly linked list using naive approach
// Time Complexity: O(n)
// Space Complexity: O(1)

#include<iostream>
using namespace std;
class Node{
    public: 
    int data ;
    Node* next ;

    Node(int new_data){
        this->data = new_data;
        this->next = nullptr;

    }
};

bool search(Node* head , int key){
    while(head != nullptr){
        if(head->data == key)
        return true;

        head= head->next;
    }
    return false;

}
int main(){
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    head->next->next->next->next = new Node(50);
    int key = 50;
    if(search(head , key))
    cout << "TRUE";
    else
    cout << "FALSE";
    return 0;
}