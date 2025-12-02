// To insert a Node before a given node
// Time Complexity: O(n)
// Space Complexity: O(1)

#include<iostream>
using namespace std;
class Node{
    public:
    int data ;
    Node* next ;
    Node(int new_data){
        this->data = new_data ;
        this->next = nullptr ;
    }
};
Node* insert(Node* head , int key , int newData){
    if( head->data == key){
        Node* newNode = new Node(newData);
        newNode->next = head ;
        return newNode ;
    }
    Node* curr = head ;
    Node* prev = nullptr;

    while(curr != nullptr && curr->data != key){
        prev = curr ;
        curr = curr->next;

    }
    if( curr != nullptr){
        Node* newNode = new Node(newData);
        prev->next = newNode;
        newNode->next = curr ;
    }
    return head;
}
void print( Node* head){
    while( head != nullptr){
        cout << head->data ;
        if(head->next)
        cout << "->";
        head = head->next ;
    }
}
int main(){
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(40);
    head->next->next->next = new Node(50);
    int key = 40 , newData = 30;

    head = insert(head , key , newData);
    print(head);
    return 0;
}