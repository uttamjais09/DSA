// To print length of linked list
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
int countNode(Node* head){
    int count = 0;
    Node* curr = head ;
    while(curr != nullptr){
        count++;
        curr = curr->next;
    }
    return count;
}
int main(){
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    head->next->next->next->next = new Node(50);

    cout << countNode(head) ;
    return 0;
}