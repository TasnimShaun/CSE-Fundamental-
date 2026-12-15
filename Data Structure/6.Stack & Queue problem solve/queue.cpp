#include<bits/stdc++.h>
using namespace std;
class Node
{
public:
    int value;
    Node* next;
    Node* prev;
    Node(int value)
    {
        this->value = value;
        this->next = NULL;
        this->prev = NULL;
    }
};
class myStack 
{
    public:
    Node* head = NULL;
    Node* tail = NULL;
    int si_ze = 0;
     void push(int value)
     {
        si_ze++;
        Node* newNode = new Node(value);
        if(head == NULL)
        {
            head = newNode;
            tail = newNode;
            return;
        }
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
     }
     void pop()
     {
        si_ze--;
       Node* deleteNode = tail;
       tail = tail->prev ;
       delete deleteNode;
       
       if(tail == NULL)
         { 
            head = NULL;
            return;
         }
         tail->next = NULL;
     }
     int top()
     {
        return tail->value;  // O(1)
     }
    int size()
    {
        return  si_ze; // O(1)
    }
    bool empty()
    {
       return head == NULL; // O(1)
    }
};

class myQueue
{
    public:
    Node* head = NULL;
    Node* tail = NULL;
    int si_ze =0;

    void push(int value)    // O(1)
    {   si_ze++;

        Node* newNode = new Node(value);

        if( head == NULL)
        {
            head = newNode;
            tail = newNode;
            return;
        }
        tail->next = newNode;
        newNode->prev =tail;
        tail = newNode;
    
    }
    void pop()         // O(1)
    {   
        si_ze--;
       Node* deletenode = head;
       head = head->next; 
        delete deletenode;
        if (head == NULL)
        {
            tail = NULL;
            return;
        }
        head->prev = NULL;
    }

    int front()        // O(1)
    {
        return head->value;
    }

    int back()         // O(1)
    {
        return tail->value;
    }

    int size()         // O(1)
    {
        return si_ze;
    }

    bool empty()
    {
        return head == NULL;
    }
    
};

int main()
{   
    myStack stack_1;
    myQueue queue_1;
    int n,m ;
    cin >> n >> m;
     for(int i=0; i<n;i++)
    {
        int value;
        cin >> value;
        stack_1.push(value);

    }
    
    for(int i=0; i<m;i++)
    {
        int value;
        cin >> value;
        queue_1.push(value);

    }
    if( n!=m)
     {
        cout << "NO" << endl;
        return 0;
     }

    bool same = true;
     while(! stack_1.empty() && ! queue_1.empty())
     { 
         if(stack_1.top () != queue_1.front())
        {
             same = false;
         break ;
     }
    stack_1.pop();
    queue_1.pop();
     }
    if(same)
    {
        cout << "YES" << endl;
    }
    else
    cout << "NO" << endl;
    
    return 0;
}