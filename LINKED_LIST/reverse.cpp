/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};


class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        
        ListNode* temp = head;
        ListNode* newPrev = nullptr;
        ListNode* oldNEXT;

        while( temp != nullptr)
        {


            oldNEXT = temp->next;

            temp->next = newPrev;
            newPrev = temp;


            temp = oldNEXT;

        }

         head = temp;

        return head;
    }
};



int main() {
    Solution sol;
    
    // Create a linked list: 1 -> 2 -> 3 -> 4 -> 5
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = new ListNode(5);
    
    // Reverse the list
    head = sol.reverseList(head);
    
    // Print reversed list: 5 -> 4 -> 3 -> 2 -> 1
    ListNode* temp = head;
    while (temp != nullptr) {
        std::cout << temp->val << " -> ";
        temp = temp->next;
    }
    std::cout << "nullptr" << std::endl;
    
    return 0;
}