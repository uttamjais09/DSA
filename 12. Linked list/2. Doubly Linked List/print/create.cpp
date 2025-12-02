// To create doubly linked list
// Time Complexity: O(n)
// Space Complexity: O(1)

#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* prev ;
    Node* next ;

    Node(int new_data){
        this->data = new_data ;
        this->prev = nullptr ;
        this->next = nullptr ;
    }

};
int main(){
    Node* head = new Node(10);
    // 2 node
    head->next = new Node(20);
    head->next->prev = head ;
    // 3 node
    head->next->next = new Node(30);
    head->next->next->prev = head->next;
    // 4 node 
    head->next->next->next = new Node(40);
    head->next->next->next->prev = head->next->next ;

    Node* temp = head ;
    while (temp != nullptr) {
        cout << temp->data;
        if (temp->next != nullptr) {
            cout << " <-> ";
        }
        temp = temp->next;
    }

    return 0;

}