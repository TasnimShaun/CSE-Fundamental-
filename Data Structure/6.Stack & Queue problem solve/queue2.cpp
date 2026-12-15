#include <iostream>
using namespace std;

class Node {
public:
    int value;
    Node* next;
    Node* prev;
    Node(int value) {
        this->value = value;
        this->next = NULL;
        this->prev = NULL;
    }
};

// Custom Stack Implementation
class myStack {
public:
    Node* head = NULL;
    Node* tail = NULL;
    int si_ze = 0;

    void push(int value) {
        si_ze++;
        Node* newNode = new Node(value);
        if (head == NULL) {
            head = newNode;
            tail = newNode;
            return;
        }
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }

    void pop() {
        if (tail == NULL) return;  // Handle underflow
        si_ze--;
        Node* deleteNode = tail;
        tail = tail->prev;
        delete deleteNode;
        if (tail == NULL) {
            head = NULL;
        } else {
            tail->next = NULL;
        }
    }

    int top() {
        return tail->value;
    }

    int size() {
        return si_ze;
    }

    bool empty() {
        return head == NULL;
    }
};

// Custom Queue Implementation
class myQueue {
public:
    Node* head = NULL;
    Node* tail = NULL;
    int si_ze = 0;

    void push(int value) {
        si_ze++;
        Node* newNode = new Node(value);
        if (head == NULL) {
            head = newNode;
            tail = newNode;
            return;
        }
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }

    void pop() {
        if (head == NULL) return;  // Handle underflow
        si_ze--;
        Node* deleteNode = head;
        head = head->next;
        delete deleteNode;
        if (head == NULL) {
            tail = NULL;
        } else {
            head->prev = NULL;
        }
    }

    int front() {
        return head->value;
    }

    int size() {
        return si_ze;
    }

    bool empty() {
        return head == NULL;
    }
};

int main() {
    myStack stack_1;
    myQueue queue_1;

    int n, m;
    cin >> n >> m;

    // Read stack values
    for (int i = 0; i < n; i++) {
        int value;
        cin >> value;
        stack_1.push(value);
    }

    // Read queue values
    for (int i = 0; i < m; i++) {
        int value;
        cin >> value;
        queue_1.push(value);
    }
if( n!=m)
     {
        cout << "NO" << endl;
        return 0;
     }
    // Compare stack and queue
    bool same = true;

    if (stack_1.size() != queue_1.size()) {
        same = false;  // If sizes are different, they cannot be the same
    } else {
        while (!stack_1.empty() && !queue_1.empty()) {
            if (stack_1.top() != queue_1.front()) {
                same = false;
                break;
            }
            stack_1.pop();
            queue_1.pop();
        }
    }

    // Output the result
    if (same) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}
