/*
    Company Tags  : will be soon
    GFG Link      : https://www.geeksforgeeks.org/problems/reverse-a-doubly-linked-list/1
*/


/* Structure of Doubly Linked List Node
class Node {
  public:
    int data;
    Node *next;
    Node *prev;

    Node(int val) {
        data = val;
        next = nullptr;
        prev = nullptr;
    }
};

*/
class Solution {
  public:
    Node *reverse(Node *head) {
        // code here
        
        
        Node* curr = head;
        Node* pre = NULL;

        while(curr) {

            Node* temp = curr->next; // Save original next

            curr->next = pre;
            curr->prev = temp;

            pre = curr;
            curr = temp;
        }

        return pre;
    }
};
