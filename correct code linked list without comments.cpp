#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
    Node *head = NULL;

    // Insert at end
    void last(int value) {
        Node *newnode = new Node;
        newnode->data = value;
        newnode->next = NULL;

        if (head == NULL) {
            head = newnode;
        }
        else {
            Node *list = head;

            while (list->next != NULL) {
                list = list->next;
            }

            list->next = newnode;
        }
    }

    // Display linked list
    void display() {
        Node *list = head;

        while (list != NULL) {
            cout << list->data << " ";
            list = list->next;
        }
    }

    // Insert at front
    void front(int value) {
        Node *newnode = new Node;
        newnode->data = value;
        newnode->next = head;
        head = newnode;
    }

    // Insert after a node containing a specific value
    void specific(int value, int pos) {
        Node *newnode = new Node;
        newnode->data = value;
        newnode->next = NULL;

        Node *list = head;

        while (list != NULL) {
            if (list->data == pos) {
                newnode->next = list->next;
                list->next = newnode;
                return;
            }

            list = list->next;
        }

        delete newnode;
        cout << "Position value not found!";
    }
};

int main() {
    Node n;

    n.last(10);
    n.last(20);
    n.last(30);

    n.front(1200);

    n.specific(22, 20);

    n.display();

    return 0;
}