//third problem 
#include <iostream>
using namespace std;

class Stack {

    int arr[5];
    int top;

public:

    Stack() {
        top = -1;
    }

    bool empty() {
        return (top == -1);
    }

    bool full() {
        return (top == 4);
    }

    void push(int num) {

        if (full()) {
            cout << "Stack is full" << endl;
            return;
        }

        top++;
        arr[top] = num;

        cout << num << " has been inserted" << endl;
    }
    int pop() {

        if (empty()) {
            cout << "STACK IS EMPTY." << endl;
            return -1;
        }

        int temp = arr[top];
        top--;

        cout << temp << " has been deleted" << endl;

        return temp;
    }

    void triverse() {

        if (empty()) {
            cout << "STACK IS EMPTY." << endl;
            return;
        }

        cout << "Displaying stack:" << endl;

        for (int i = top; i >= 0; i--) {
            cout << arr[i] << endl;
        }
    }
};


int main() {

    Stack stack1, stack2;

    int choice, stackNum;
    char ch = 'y';

    do {

        cout << "\n--- 2 STACKS WITH CLASS ---" << endl;

        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Display" << endl;
        cout << "4. Transfer Stack 1 -> Stack 2" << endl;
        cout << "5. Transfer Stack 2 -> Stack 1" << endl;

        cout << "Enter your choice: ";
        cin >> choice;


        switch (choice) {

        case 1:
        {
            cout << "Choose Stack (1 or 2): ";
            cin >> stackNum;

            int num;

            cout << "Enter value: ";
            cin >> num;

            if (stackNum == 1)
                stack1.push(num);

            else if (stackNum == 2)
                stack2.push(num);

            else
                cout << "Invalid Stack!" << endl;

            break;
        }


        case 2:
        {
            cout << "Choose Stack (1 or 2): ";
            cin >> stackNum;

            if (stackNum == 1)
                stack1.pop();

            else if (stackNum == 2)
                stack2.pop();

            else
                cout << "Invalid Stack!" << endl;

            break;
        }


        case 3:
        {
            cout << "\nStack 1:" << endl;
            stack1.triverse();

            cout << "\nStack 2:" << endl;
            stack2.triverse();

            break;
        }


        case 4:
        {
            int temp;

            temp = stack1.pop();    
            stack2.push(temp);      

            break;
        }

        case 5:
        {
            int temp;

            temp = stack2.pop();    
            stack1.push(temp);     

            break;
        }


        default:
            cout << "Invalid choice!" << endl;
        }


        cout << "\nDo you want to continue? (y/Y): ";
        cin >> ch;

    } while (ch == 'y' || ch == 'Y');


    return 0;
}