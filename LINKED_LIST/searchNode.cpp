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


    bool flag = false;

    Node* temp = head;
    while(temp != nullptr)
    {

        if(temp->data == target){
            flag = true;
             break;
        }

        temp = temp->next;
    }


   if(flag){
    cout<< "TRUE: " << temp << "  " << temp->data;
   }
   else
   cout<<"FALSEE";
}
