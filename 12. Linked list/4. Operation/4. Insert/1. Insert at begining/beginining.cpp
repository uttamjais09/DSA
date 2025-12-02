// To insert a node at Begining
// Time Complexity: O(n)
// Space Complexity: O(1)

#include<iostream>
using namespace std;
class Node{
    public:
    int data ;
    Node* next;
    Node(int new_data){
        this->data = new_data;
        this->next = nullptr;
    }
};
void print(Node* head){
    while(head != nullptr){
         cout << head->data ;
         if(head->next)
         cout << "->";
         head = head->next;
    }
}
Node* insert(Node* head , int x){
    Node* curr = new Node(x);
    curr->next = head ;
    return curr ;
}
int main(){
    Node* head = new Node(20);
    head->next = new Node(30);
    head->next->next = new Node(40);
    head->next->next->next = new Node(50);

    int x = 10 ;
    head = insert(head , x);
    print(head);
    return 0;
}
