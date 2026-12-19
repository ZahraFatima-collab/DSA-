#include <iostream>
using namespace std;

void show() {
    cout << "-------- STACK USING DOUBLE LINKED LIST--------- " << endl;
}

// Node of doubly linked list
struct Node {
    int data;
    Node* next;
    Node* prev;
};

// To implement stack
class stack {
private:
    Node* head;
    Node* tail;

public:
    stack() {
        head = NULL;
        tail = NULL;
    }

    void push(int value) {
        Node* newnode = new Node();
        newnode->data = value;
        newnode->next = NULL;
        newnode->prev = NULL;

        // If stack is empty
        if (head == NULL) {
            head = tail = newnode;
        } else {
            tail->next = newnode;
            newnode->prev = tail;
            tail = newnode;
        }
        cout << value << " pushed into stack." << endl;
    }

    // Pop
    void pop() {
        if (head == NULL) {
            cout << "Empty stack" << endl;
            return;
        }

        Node* temp = tail;

        if (head == tail) {
            head = tail = NULL;
        } else {
            tail = tail->prev;
            tail->next = NULL;
        }

        // Moved outside the else block so it runs even when popping the last element
        cout << temp->data << " popped from stack." << endl;
        delete temp;
    } // <-- Added missing closing brace here

    // Traverse
    void traverse() {
        if (head == NULL) {
            cout << "Stack is empty!" << endl;
            return;
        }

        Node* temp = tail;
        while (temp != NULL) {
            cout << temp->data << " "; // Added space for readability
            temp = temp->prev;
        }
        cout << endl;
    }

    ~stack() {
        while (tail != NULL) {
            Node* temp = tail;
            tail = tail->prev;
            delete temp;
        }
    }
};

int main() {
    show();
    stack s;
    s.push(40);
    s.push(90);
    s.push(22);
    cout<<"STACK AFTER PUSHING: "<<endl;
    
    
    s.traverse();
    
    s.pop();
    cout<<"stack after poping: "<<endl;
    s.traverse();
    
    return 0;
}
