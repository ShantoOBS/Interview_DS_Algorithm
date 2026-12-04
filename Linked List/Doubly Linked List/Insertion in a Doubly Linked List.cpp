/*
    Company Tags  : will be soon
    GFG Link      : https://www.geeksforgeeks.org/problems/insert-a-node-in-doubly-linked-list/1
*/

/* Structure of Doubly Linked List Node
class Node {
  public:
    int data;
    Node* next;
    Node* prev;

    Node(int x) {
        data = x;
        next = prev = nullptr;
    }
};
*/

class Solution {
  public:
    Node* insertAtPos(Node* head, int p, int x) {
        // code here
        
        Node * pre=head;
        
        while(p-- && pre){
            
              pre=pre->next;
        }
        
        if(pre==NULL)return head;
        
        Node * temp=new Node(x);
        
        
        temp->next=pre->next;
        temp->prev=pre;
        
        if(pre->next){
              
                pre->next->prev=temp;
        }
        
        
        
        pre->next=temp;
        
        
     
        
        return head;
        
    }
};
