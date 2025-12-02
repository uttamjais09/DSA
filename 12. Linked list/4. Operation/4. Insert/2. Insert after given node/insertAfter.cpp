// To insert a given node after a given Node
// Time Complexity: O(n)
// Space Complexity: O(1)

#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node(int new_data){
        this->data = new_data ;
        this->next = nullptr ;
    }
};
Node* insert(Node* head , int key , int newData){
    Node* curr = head ;
    while( curr != nullptr){
        if(curr->data == key)
        break;
        curr = curr->next;
    }
    if(curr == nullptr){
        cout << "No Node Found";
        return head;
    }
    Node* newNode = new Node(newData);
    newNode->next = curr->next ;
    curr->next = newNode ;
    return head;

}
void print(Node* head){
    while( head != nullptr){
        cout << head->data ;
        if( head->next)
        cout << "->";
        head = head->next ;
    }
}
int main(){
    Node* head = new Node(2);
    head->next = new Node(3);
    head->next->next = new Node(5);
    head->next->next->next = new Node(6);
    int key = 3;
    int newData = 4;

    head = insert(head, key , newData);
    print( head );

    return 0;


}