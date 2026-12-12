
#include <iostream>
using namespace std;


// NODE STRUCTURE
struct Node
{
    int data;

    Node* left;
    Node* right;
};


// 1. GET NODE
// Creates a new node and stores the given value.
// Initially, left and right pointers are NULL.

Node* getNode(int value)
{
    Node* temp = new Node;

    temp->data = value;

    temp->left = NULL;
    temp->right = NULL;

    return temp;
}


// 2. INSERT
// Inserts a new value according to BST rules.
// Smaller value goes to left.
// Greater value goes to right.

Node* insert(Node* root, int value)
{
    // If tree is empty, create a new node
    if (root == NULL)
    {
        return getNode(value);
    }

    // If value is smaller, insert in left subtree
    if (value < root->data)
    {
        root->left = insert(root->left, value);
    }

    // If value is greater, insert in right subtree
    else if (value > root->data)
    {
        root->right = insert(root->right, value);
    }

    // Duplicate values are not inserted

    return root;
}


// 3. INORDER TRAVERSAL
// Order: Left -> Root -> Right
// Displays values in ascending order.

void inorder(Node* root)
{
    if (root == NULL)
        return;

    inorder(root->left);

    cout << root->data << " ";

    inorder(root->right);
}


// 4. PREORDER TRAVERSAL
// Order: Root -> Left -> Right

void preorder(Node* root)
{
    if (root == NULL)
        return;

    cout << root->data << " ";

    preorder(root->left);

    preorder(root->right);
}


// 5. POSTORDER TRAVERSAL
// Order: Left -> Right -> Root

void postorder(Node* root)
{
    if (root == NULL)
        return;

    postorder(root->left);

    postorder(root->right);

    cout << root->data << " ";
}


// 6. SEARCH
// Searches for a value in BST.
// Returns true if found, otherwise false.

bool search(Node* root, int value)
{
    // If tree is empty, value is not found
    if (root == NULL)
    {
        return false;
    }

    // If value matches the current node
    if (root->data == value)
    {
        return true;
    }

    // If value is smaller, search left
    else if (value < root->data)
    {
        return search(root->left, value);
    }

    // If value is greater, search right
    else
    {
        return search(root->right, value);
    }
}


// 7. FIND MINIMUM
// Finds the smallest value in a subtree.
// Smallest value is always at the leftmost node.

Node* findmin(Node* root)
{
    if (root == NULL)
        return NULL;

    while (root->left != NULL)
    {
        root = root->left;
    }

    return root;
}


// 8. DELETE
// Deletes a node from BST.
// Three deletion cases are handled.

Node* Delete(Node* root, int value)
{
    // If value is not found
    if (root == NULL)
    {
        return root;
    }

    // Search in left subtree
    if (value < root->data)
    {
        root->left = Delete(root->left, value);
    }

    // Search in right subtree
    else if (value > root->data)
    {
        root->right = Delete(root->right, value);
    }

    // Value found: perform deletion
    else
    {
        // CASE 1: Node has no children (leaf node)
        if (root->left == NULL && root->right == NULL)
        {
            delete root;
            return NULL;
        }

        // CASE 2: Node has only right child
        else if (root->left == NULL)
        {
            Node* temp = root;

            root = root->right;

            delete temp;

            return root;
        }

        // CASE 2: Node has only left child
        else if (root->right == NULL)
        {
            Node* temp = root;

            root = root->left;

            delete temp;

            return root;
        }

        // CASE 3: Node has two children
        else
        {
            // Find smallest value in right subtree
            Node* tempp = findmin(root->right);

            // Copy successor's value into current node
            root->data = tempp->data;

            // Delete original successor node
            root->right = Delete(root->right, tempp->data);
        }
    }

    return root;
}


// 9. DISPLAY
// Displays all values using inorder traversal.

void display(Node* root)
{
    if (root == NULL)
    {
        cout << "\nTree is empty!";
        return;
    }

    cout << "\nBST Values: ";

    inorder(root);
}


// MAIN FUNCTION

int main()
{
    Node* root = NULL;

    int choice, value;

    do
    {
        cout << "\n\n===== BINARY SEARCH TREE =====";
        cout << "\n1. Insert";
        cout << "\n2. Inorder";
        cout << "\n3. Preorder";
        cout << "\n4. Postorder";
        cout << "\n5. Search";
        cout << "\n6. Find Minimum";
        cout << "\n7. Delete";
        cout << "\n8. Display";
        cout << "\n9. Exit";

        cout << "\n\nEnter your choice: ";
        cin >> choice;


        // INSERT
        if (choice == 1)
        {
            cout << "Enter value: ";
            cin >> value;

            root = insert(root, value);
        }


        // INORDER
        else if (choice == 2)
        {
            cout << "Inorder: ";
            inorder(root);
        }


        // PREORDER
        else if (choice == 3)
        {
            cout << "Preorder: ";
            preorder(root);
        }


        // POSTORDER
        else if (choice == 4)
        {
            cout << "Postorder: ";
            postorder(root);
        }


        // SEARCH
        else if (choice == 5)
        {
            cout << "Enter value to search: ";
            cin >> value;

            if (search(root, value))
                cout << "Value Found!";
            else
                cout << "Value Not Found!";
        }


        // FIND MINIMUM
        else if (choice == 6)
        {
            Node* temp = findmin(root);

            if (temp == NULL)
                cout << "Tree is empty!";
            else
                cout << "Minimum value: " << temp->data;
        }


        // DELETE
        else if (choice == 7)
        {
            cout << "Enter value to delete: ";
            cin >> value;

            if (search(root, value))
            {
                root = Delete(root, value);
                cout << "Value Deleted Successfully!";
            }
            else
            {
                cout << "Value Not Found!";
            }
        }


        // DISPLAY
        else if (choice == 8)
        {
            display(root);
        }


        // EXIT
        else if (choice == 9)
        {
            cout << "Program Ended.";
        }

        else
        {
            cout << "Invalid Choice!";
        }

    } while (choice != 9);

    return 0;
}
