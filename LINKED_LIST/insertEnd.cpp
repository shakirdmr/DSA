#include<iostream>
using namespace std;

// singly linked list node structure
class Node {
public:
    int data;
    Node* next;

    
    // constructor to initialize a new node with data
    Node(int new_data) {
        this->data = new_data;
        this->next = nullptr;
    }

    Node() {
        this->next = nullptr;
    }
};

int main() {
    
    // Create the first node (head of the list)
    Node* head = new Node(10);

    cout<< head <<" \n\n\n ";

    // Link the second node
    head->next = new Node(20);

    // Link the third node
    head->next->next = new Node(30);

    // Link the fourth node
    head->next->next->next = new Node(40);



  
    // FIND END ELEMENT
    Node* temp = head;
    while (temp->next != nullptr) {
        
        temp = temp->next;
    }


        cout<< "\n\n TEMP: "<<temp->data << " \n";


    Node* newNode = new Node(100);
    temp->next = newNode;


    temp = head;
    while (temp != nullptr) {

        cout<< temp <<" "<<temp->data << " \n";
        temp = temp->next;
    }


}