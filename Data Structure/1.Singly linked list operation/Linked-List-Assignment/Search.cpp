#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
    int value;
    Node* next;
    Node(int value)
    {
        this->value = value;
        this->next = NULL;
    }
 };
    void insert_at_tail( Node* &head,Node* &tail,int value)
    {
      Node* newnode = new Node(value);
      if(head == NULL)
      {
      head = newnode;
      tail = newnode;
      return;       
      }
    tail->next = newnode;
    tail = tail->next;
  
      }


void remove_duplicates_from_Linked_list(Node* &head) 
{
    Node* NEWnode = head;

    while ( NEWnode!= NULL) {
        Node* temp1 = NEWnode;
        while (temp1->next != NULL) 
        {
            if (temp1->next->value == NEWnode->value)
             {
                Node* duplicate = temp1->next;
                temp1->next = temp1->next->next;
                delete duplicate;
            } 
            else {
                temp1 = temp1->next;
            }
        }

        NEWnode = NEWnode->next;
    }
}
        

void print_linked_list(Node* &head)
 { 
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->value << " ";
        temp = temp->next;
    }
    cout << endl;
    }

int main()
 {
    
        Node* head = NULL;
        Node* tail = NULL;
    
    
    int value;
    while(true)
    {
        cin >> value;
        if(value == -1)
        {
            break;
        }
         insert_at_tail(head,tail,value);
         
        }
         remove_duplicates_from_Linked_list(head);
         print_linked_list(head);
         
    
        return 0;
    }
    // TASNIM SHAUN

        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        
        