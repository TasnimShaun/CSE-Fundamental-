
#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int value;
    Node* next;
    Node(int value) {
        this->value = value;
        this->next = NULL;
    }
};

void insert_at_head(Node*& head, int value) {
    Node* newnode = new Node(value);
    newnode->next = head;
    head = newnode;
}

void insert_at_tail(Node*& head, Node*& tail, int value) {
    Node* newnode = new Node(value);
    if (head == NULL) {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = tail->next;
}

void delete_at_head(Node*& head) {
    if (head == NULL) 
        return;

    Node* deleteNode = head;
    head = head->next;
    delete deleteNode;
}

void delete_at_tail(Node*& head, Node*& tail) {
    if (head == NULL || tail == NULL) 
        return; 

    if (head == tail) { 
        delete head;
        head = NULL;
        tail = NULL;
        return;
    }

    Node* temp = head;
    while (temp->next != tail) { 
        temp = temp->next;
    }
    delete tail; 
    tail = temp; 
    tail->next = NULL;
}

void delete_at_any_pos(Node*& head, int idx) {
    if (head == NULL || idx < 0) 
        return; 

    if (idx == 0) { 
        delete_at_head(head);
        return;
    }

    Node* temp = head;
    for (int i = 0; i < idx - 1; i++) {
        if (temp->next == NULL) 
            return; 
        temp = temp->next;
    }

    if (temp->next == NULL) 
        return; 

    Node* deleteNode = temp->next;
    temp->next = temp->next->next;
    delete deleteNode;
}

int size_linked_list(Node* head) {
    int count = 0;
    Node* temp = head;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
}

void print_linked_list(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->value << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    int q, x, v;
    cin >> q;

    Node* head = NULL;
    Node* tail = NULL;

    for (int i = 0; i < q; i++) {
        cin >> x >> v;
        if (x == 0) {
            insert_at_head(head, v);
            if (tail == NULL) 
                tail = head; 
        } else if (x == 1) {
            insert_at_tail(head, tail, v);
        } else if (x == 2) {
            int sz = size_linked_list(head);
            if (v < 0 || v >= sz) {
                print_linked_list(head);
                continue;
            }
            if (v == 0) {
                delete_at_head(head);
                if (head == NULL) 
                    tail = NULL; 
            } else if (v == sz - 1) {
                delete_at_tail(head, tail);
            } else {
                delete_at_any_pos(head, v);
            }
        }
        print_linked_list(head);
    }

    return 0;
}
