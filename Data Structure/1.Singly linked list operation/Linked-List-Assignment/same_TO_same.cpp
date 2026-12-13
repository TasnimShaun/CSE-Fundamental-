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
    void insert_at_tail( Node* &head1,Node* &tail1,int value)
    {
      Node* newnode = new Node(value);
      if(head1 == NULL)
      {
      head1 = newnode;
      tail1 = newnode;
      return;       
      }
    tail1->next = newnode;
    tail1 = tail1->next;
    // tail = newnode;
      }
    void insert_at_tail2( Node* &head2,Node* &tail2,int value)
    {
      Node* newnode = new Node(value);
      if(head2 == NULL)
      {
      head2 = newnode;
      tail2 = newnode;
      return;       
      }
      
    tail2->next = newnode;
    tail2 = tail2->next;
    // tail = newnode;
      }
     void print_linked_list(Node* head1)
 {  
    int count_1=0;
    Node* temp = head1;
    while(temp != NULL)
    {
        count_1++;
        temp = temp->next;
        
    }
    
 } 
 
 void print_linked_list2(Node* head2)
 {  int count_2=0;
   
    Node* temp = head2;
    while(temp != NULL)
    {
        count_2++;
      temp = temp->next;
    }
   
 } 
 bool IF_Equal(Node* head1, Node* head2) {
    while (head1 != NULL && head2 != NULL) {
        if (head1->value != head2->value) 
        {
            return false;
        }
        head1 = head1->next;
        head2 = head2->next;
    }
   
    return head1 == NULL && head2 == NULL;
}
 
     int main()
 {
    
    Node* head1 = NULL;
    Node* tail1 =NULL;
    
    Node* head2= NULL;
    Node* tail2 =NULL;
    
    int value;
    while(true)
    {
        cin >> value;
        if(value == -1)
        {
            break;
        }
         insert_at_tail(head1,tail1,value);
         
        }
       
         while(true)
    {
        cin >> value;
        if(value == -1)
        {
            break;
        }
         insert_at_tail2(head2,tail2,value);
        }
    print_linked_list(head1);
    print_linked_list2(head2);
      
    if (IF_Equal(head1, head2)) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
 }
