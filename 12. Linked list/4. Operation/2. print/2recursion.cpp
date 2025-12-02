// To print singly linked list using recursion
// Time Commplexity: O(n)
// Space Complexity: O(n)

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
      
    if(head == nullptr)
    return;
    cout << head->data ;
    if(head->next)
    cout << "->";

    print(head->next);

}
int main(){
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    head->next->next->next->next = new Node(50);
    print(head);
    return 0;


}