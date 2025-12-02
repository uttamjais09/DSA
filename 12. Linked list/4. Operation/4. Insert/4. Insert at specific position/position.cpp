// To insert at specific postion in Linked list
// Time Complexity: O(n)
// Space Complexity: O(1)

#include<iostream>
using namespace std;
class Node{
    public:
    int data ;
    Node* next ;
    Node(int newData){
        this->data = newData;
        this->next = nullptr;

    }
};
Node* insert(Node* head , int pos , int newData){
    if(pos == 1){
        Node* newNode = new Node(newData);
        newNode->next = head ;
        return newNode;
    }
    Node* curr = head;

    for(int i = 1 ; i < pos - 1 && curr != nullptr ; i++ ){
        curr= curr->next;
        
    }
    if(curr == nullptr)
    return head;

    Node* newNode = new Node(newData);
    newNode->next = curr->next;
    curr->next = newNode ;

    return head;

}
void print(Node* head){
    while(head != nullptr){
        cout << head->data ;
        if(head->next)
        cout << "->";
        head = head->next;
    }
}
int main(){
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(40);
    head->next->next->next = new Node(50);
    int pos = 3 , newData = 30 ;

    head = insert(head, pos , newData);
    print(head);
    return 0;
    
}