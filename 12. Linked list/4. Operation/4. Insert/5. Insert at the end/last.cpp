// To insert a Node At the end
// Time Complexity: O(n)
// Space Complexity: O(1)

#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node(int newData){
        this->data = newData ;
        this->next = nullptr ;
    }
};
void print(Node* head){
    while( head != nullptr){
        cout << head->data ;
        if(head->next)
        cout<< "->";
        head = head->next ;
    }
}
Node* insert(Node* head , int key){
    Node* newNode = new Node(key);
    if(head == nullptr)
    return newNode;

    Node* curr = head ;

    while( curr->next != nullptr)
    curr = curr->next;

    curr->next = newNode ;

    return head;
}
int main(){
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);

    int key = 50;
    head = insert(head, key);
    print(head);
    return 0;
}