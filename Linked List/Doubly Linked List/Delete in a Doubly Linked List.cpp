/*
    Company Tags  : will be soon
    GFG Link      : https://www.geeksforgeeks.org/problems/delete-node-in-doubly-linked-list/1
*/



/* Structure of Doubly Linked List Node
class Node {
	public:
	int data;
	Node *next;
	Node *prev;
	
	Node(int val) {
		data = val;
		this->next = this->prev = nullptr;
	}
};*/

class Solution {
  public:
    Node* delPos(Node* head, int p) {
        // code here
        
        Node * pre=head;
        
        
        
     if(p == 1) {
         Node* temp = head;
         head = head->next;

         if(head != NULL) {
             head->prev = NULL;
         }

     
         return head;
     }
        
        
        for(int i=1;i<p-1 && pre;i++){
            
             pre=pre->next;
        }
        

           
        Node * temp=pre;
    
         if(temp->next->next){
             temp->next->next->prev=pre;
             pre->next=temp->next->next;
          } else{
              
               pre->next=NULL;
          }
            
        
        
        return head;

        
    }
};
