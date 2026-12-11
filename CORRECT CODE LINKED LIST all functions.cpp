//correct code of all linked list 

#include <iostream>
using namespace std;

struct Node {

    int data;              // Node ke andar value store hogi
    Node *next;            // Next node ka address store hoga
    Node *head = NULL;     // Head first node ka address rakhega
                            // NULL ka matlab list abhi empty hai


    // INSERT AT END: Linked list ke end mein node add karna
    void last(int value) {

        Node *newnode = new Node;   // Memory mein naya node create kiya

        newnode->data = value;      // New node mein value store ki
        newnode->next = NULL;       // New node ke baad abhi koi node nahi


        if (head == NULL) {         // Check: Kya linked list empty hai?

            head = newnode;         // Agar empty hai to new node first node ban jayega
        }

        else {

            Node *list = head;      // Temporary pointer ko first node par rakha

            while (list->next != NULL) {  // Jab tak last node na mil jaye loop chalao

                list = list->next;  // Pointer ko next node par move karo
            }

            list->next = newnode;   // Last node ko new node ke sath connect karo
        }
    }


    // DISPLAY: Poori linked list ko print karna
    void display() {

        Node *list = head;          // Temporary pointer first node se start karega

        while (list != NULL) {      // Jab tak current node exist karta hai

            cout << list->data << " ";  // Current node ki value print karo

            list = list->next;      // Agle node par move karo
        }
    }


    // INSERT AT BEGINNING: Linked list ke start mein node add karna
    void front(int value) {

        Node *newnode = new Node;   // Naya node create kiya

        newnode->data = value;      // New node mein value store ki

        newnode->next = head;       // New node ko purane head se connect kiya

        head = newnode;             // Ab new node ko first node bana diya
    }


    // INSERT AFTER SPECIFIC VALUE: Kisi particular value ke baad node add karna
    void specific(int value, int pos) {

        Node *newnode = new Node;   // Naya node create kiya

        newnode->data = value;      // New node mein insert hone wali value store ki

        newnode->next = NULL;       // Filhaal next ko NULL rakha


        Node *list = head;          // Searching first node se start hogi


        while (list != NULL) {      // Jab tak node exist karta hai searching jari rakho

            if (list->data == pos) { // Check: Kya current node ki value pos ke equal hai?

                newnode->next = list->next;
                // New node ka next, current node ke next ko point karega

                list->next = newnode;
                // Current node ko new node ke sath connect kar diya

                return;             // Insertion ke baad function stop kar do
            }

            list = list->next;      // Value nahi mili to agle node par jao
        }


        delete newnode;             // Value nahi mili to unused node ki memory free karo

        cout << "Position value not found!"; // User ko message show karo
    }
    // DELETE: User ki di hui value wala node delete karna
void deletion(int value) {

    // Check karo ke linked list empty to nahi
    if (head == NULL) {
        cout << "List is empty!";
        return;
    }

    // Agar first node hi delete karna ho
    if (head->data == value) {

        Node *temp = head;       // Purane first node ka address save karo

        head = head->next;       // Head ko next node par shift karo

        delete temp;             // Purane first node ki memory free karo

        return;                  // Function stop karo
    }

    // Searching first node se start karo
    Node *list = head;

    // Jab tak next node exist karta hai
    while (list->next != NULL) {

        // Check karo: Kya next node ki value user ki value ke equal hai?
        if (list->next->data == value) {

            Node *temp = list->next;   // Delete hone wale node ka address save karo

            list->next = temp->next;   // Previous node ko next node se connect karo

            delete temp;               // Selected node ki memory free karo

            return;                    // Function stop karo
        }

        list = list->next;             // Agle node par move karo
    }

    // Agar value poori list mein nahi mili
    cout << "Value not found!";
}
};


int main() {

    Node n;             // Node structure ka object create kiya


    n.last(10);         // End mein 10 insert karo

    n.last(20);         // End mein 20 insert karo

    n.last(30);         // End mein 30 insert karo


    n.front(1200);      // Beginning mein 1200 insert karo


    n.specific(22, 20);  // Jis node mein 20 hai, uske baad 22 insert karo


    n.display();        // Poori linked list print karo


    return 0;           // Program successfully end karo
}