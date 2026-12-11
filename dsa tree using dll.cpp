#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* getNode(int value) {
    Node* newnode = new Node();
    newnode->data = value;
    newnode->left = NULL;
    newnode->right = NULL;
    return newnode;
}

// INSERTION
Node* insert(Node* root, int data) {
    if (root == NULL) {
        return getNode(data);
    }
    else if (data < root->data) {
        root->left = insert(root->left, data);
    }
    else if (data > root->data) {
        root->right = insert(root->right, data);
    }

    return root;
}

// INORDER
void inorder(Node* root) {
    if (root != NULL) {
        inorder(root->left);
        cout << root->data << "  ";
        inorder(root->right);
    }
}

// PREORDER
void preorder(Node* root) {
    if (root != NULL) {
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

// POSTORDER
void postorder(Node* root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        cout << root->data << " ";
    }
}

// SEARCH
bool search(Node* root, int value) {
    if (root == NULL) {
        return false;
    }
    else if (root->data == value) {
        return true;
    }
    else if (value < root->data) {
        return search(root->left, value);
    }
    else {
        return search(root->right, value);
    }
}

// FIND MINIMUM
Node* findmin(Node* root) {
    while (root->left != NULL) {
        root = root->left;
    }
    return root;
}

// SIR'S DELETION CODE
Node* Delete(Node* root, int value) {
    bool c = search(root, value);

    if (c == false) {
        return root;
    }

    if (root == NULL) {
        return root;
    }
    else if (value < root->data) {
        root->left = Delete(root->left, value);
    }
    else if (value > root->data) {
        root->right = Delete(root->right, value);
    }
    else {
        // CASE 1: LEAF NODE
        if (root->left == NULL && root->right == NULL) {
            delete root;
            root = NULL;
            return root;
        }

        // CASE 2: ONLY RIGHT CHILD
        else if (root->left == NULL) {
            Node* temp = root;
            root = root->right;
            delete temp;
            return root;
        }

        // CASE 2: ONLY LEFT CHILD
        else if (root->right == NULL) {
            Node* temp = root;
            root = root->left;
            delete temp;
            return root;
        }

        // CASE 3: TWO CHILDREN
        else {
            Node* tempp = findmin(root->right);
            root->data = tempp->data;
            root->right = Delete(root->right, tempp->data);
        }
    }

    return root;
}

// MAIN FUNCTION
int main() {
    Node* root = NULL;

    root = insert(root, 76);
    root = insert(root, 90);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 70);
    root = insert(root, 82);
    root = insert(root, 47);

    cout << "Inorder: " << endl;
    inorder(root);

    cout << "\nPreorder: " << endl;
    preorder(root);

    cout << "\nPostorder: " << endl;
    postorder(root);

    int value;
    cout << "\n\nEnter value to search: ";
    cin >> value;

    if (search(root, value)) {
        cout << "Value found yeahhhh!!!!!!!!";
    }
    else {
        cout << "Not found sorry!";
    }

    int del;
    cout << "\n\nEnter value to delete: ";
    cin >> del;

    bool c = search(root, del);

    if (c == true) {
        root = Delete(root, del);
        cout << "Value deleted successfully!";
    }
    else {
        cout << "Value not found!";
    }

    cout << "\n\nInorder after deletion: ";
    inorder(root);

    return 0;
}