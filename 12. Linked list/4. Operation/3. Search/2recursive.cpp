// To serch in singly linked list using recursion
// Time Complexity: O(n)
// Space Complexity: O(n)

#include<iostream>
using namespace std;
class Node{
    public:
        int data ;
        Node* next = nullptr;
    
    Node(int new_data){
        this->data = new_data ;
        this->next = nullptr ;
    }
};

bool search(Node* head , int key){
    if(head == nullptr)
    return false;

    if(head->data == key)
    return true;

    return search(head->next , key);

}

int main(){
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    head->next->next->next->next = new Node(50);
    int key = 5;

    if(search(head , key))
    cout << "TRUE";
    else
    cout << "FALSE";
    return 0;
}
