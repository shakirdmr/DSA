#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int new_data) {
        data = new_data;
        next = nullptr;
    }
};

int main() {

    // Create list: 10 → 20 → 30 → 40
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);

    int target = 30;

    // Case 1: delete head
    if (head != nullptr && head->data == target) {
        Node* toDelete = head;
        head = head->next;
        delete toDelete;
    } 
    else {
        Node* prev = head;
        Node* temp = head->next;

        while (temp != nullptr) {
            if (temp->data == target) {
                prev->next = temp->next;
                delete temp;
                break;  // delete only first occurrence
            }
            prev = temp;
            temp = temp->next;
        }
    }

    // Print list
    Node* t = head;
    while (t != nullptr) {
        cout << t->data << " ";
        t = t->next;
    }
}
