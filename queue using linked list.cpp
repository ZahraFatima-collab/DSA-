#include <iostream>
using namespace std;

struct node {
    int data;
    node* next;
};

// Queue using single linked list
class queue {
private:
    node* front; // Fixed: added *
    node* rear;  // Fixed: added * and changed 'rare' to 'rear'

public:
    queue() {
        front = NULL;
        rear = NULL;
    }

    void enqueue(int value) {
        node* newnode = new node;
        newnode->data = value;
        newnode->next = NULL;

        if (front == NULL) {
            front = rear = newnode; // Fixed: 'rare' -> 'rear'
        } else {
            rear->next = newnode;
            rear = newnode;
        }
        cout << value << " inserted" << endl;
    }

    void dequeue() {
        if (front == NULL) {
            cout << "empty" << endl;
            return;
        }
        node* temp = front;
        front = front->next;

        if (front == NULL) {
            rear = NULL;
        }
        cout << temp->data << " deleted" << endl;
        delete temp;
    }

    void display() {
        if (front == NULL) {
            cout << "empty" << endl;
            return;
        }
        node* temp = front;
        cout << "Queue elements: ";
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
}; // Fixed: removed the extra '}'

int main() {
    queue q;
    q.enqueue(10);
    q.enqueue(7);
    q.display();
    q.dequeue();
    q.enqueue(2); // Fixed: changed enqueue2(2) to enqueue(2)
    q.display();

    return 0;
}
