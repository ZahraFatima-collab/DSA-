#include <iostream>
using namespace std;

int temp;
int stack1[5], stack2[5];
int top1 = -1, top2 = -1;

// empty check
int empty(int stackNum) {
    if (stackNum == 1) return (top1 == -1);
    else return (top2 == -1);
}

// full check
int full(int stackNum) {
    if (stackNum == 1) return (top1 == 4);
    else return (top2 == 4);
}

void push(int stackNum, int num) {
    if (full(stackNum)) {
        cout << "Stack " << stackNum << " is full" << endl;
        return;
    }
    if (stackNum == 1) {
        top1++;
        stack1[top1] = num;
    } else {
        top2++;
        stack2[top2] = num;
    }
    cout << num << " has been inserted in Stack " << stackNum << endl;
}

void pop(int stackNum) {
    if (empty(stackNum)) {
        cout << "STACK " << stackNum << " IS EMPTY." << endl;
        return;
    }
    if (stackNum == 1) {
        temp = stack1[top1];
        top1--;
    } else {
        temp = stack2[top2];
        top2--;
    }
    cout << temp << " has been deleted from Stack " << stackNum << endl;
}

void triverse(int stackNum) {
    if (empty(stackNum)) {
        cout << "STACK " << stackNum << " IS EMPTY." << endl;
        return;
    }
    cout << "displaying Stack " << stackNum << " :" << endl;
    if (stackNum == 1) {
        for (int i = top1; i >= 0; i--) cout << stack1[i] << endl;
    } else {
        for (int i = top2; i >= 0; i--) cout << stack2[i] << endl;
    }
}

int main() {
    int choice, stackNum;
    char ch = 'y';

    do {
        cout << "\n--- 2 STACKS PROGRAM ---";
        cout << "\nChoose Stack (1 or 2): ";
        cin >> stackNum;

        if(stackNum!= 1 && stackNum!= 2){
            cout << "Invalid Stack! Choose 1 or 2 only." << endl;
            continue;
        }

        cout << "Choose an operation:\n1. Push\n2. Pop\n3. Display\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                int num;
                cout << "enter value you want to push in Stack " << stackNum << ": ";
                cin >> num;
                push(stackNum, num);
                break;
            }
            case 2:
                pop(stackNum);
                break;
            case 3:
                triverse(stackNum);
                break;
            default:
                cout << "invalid case!" << endl;
        }

        cout << "Do you want to continue? (y/Y): ";
        cin >> ch;
    } while (ch == 'y' || ch == 'Y');

    return 0;
}