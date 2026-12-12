////Case Study: Parcel Management System Using Binary Search Tree (BST)
//A courier company wants to develop a Parcel Management System using a Binary Search Tree (BST) to manage its parcels.
//
//Each parcel contains the following information:
//1. ID: A unique identification number of the parcel.
//2. Weight: Weight of the parcel in kilograms.
//3. Source: City from where the parcel is booked.
//4. Destination: City where the parcel will be delivered.
//5. Charges: Calculate the charges using a fixed amount per kg.
//The system should perform the following operations:
//
//Requirements:
//1. Create a BST to store parcel records.
//2. Insert new parcels into the BST according to their Parcel ID.
//3. Calculate charges using the formula:
//\[
//Charges = Weight \times Fixed\ Amount
//\]
//
//4. Display all parcels using:
//   - Inorder Traversal
//   - Preorder Traversal
//   - Postorder Traversal
//5. Search for a particular parcel using its ID.
//6. Display all parcels stored in the BST.
//Instructions:
//- Use Parcel ID as the comparison key.
//- Smaller ID goes to the left.
//- Greater ID goes to the right.
//- Every node must store all five data fields and two pointers (left and right).
//Your task: Implement the above system in C++ using your generic BST code as a reference.
//
//Note: Fixed amount per kg can be taken as Rs. 100 for this problem.



#include <iostream>
using namespace std;

const int fixedAmount = 100;

struct Node
{
    int id;
    float weight;
    string source;
    string destination;
    float charges;

    Node* left;
    Node* right;
};

// 1. GET NODE
Node* getNode()
{
    Node* temp = new Node;

    cout << "\nEnter Parcel ID: ";
    cin >> temp->id;

    cout << "Enter Weight (kg): ";
    cin >> temp->weight;

    cout << "Enter Source City: ";
    cin >> temp->source;

    cout << "Enter Destination City: ";
    cin >> temp->destination;

    // Calculate charges
    temp->charges = temp->weight * fixedAmount;

    temp->left = NULL;
    temp->right = NULL;

    return temp;
}

// 2. INSERT NODE IN BST
Node* insert(Node* root, Node* newNode)
{
    if (root == NULL)
    {
        return newNode;
    }

    if (newNode->id < root->id)
    {
        root->left = insert(root->left, newNode);
    }
    else if (newNode->id > root->id)
    {
        root->right = insert(root->right, newNode);
    }
    else
    {
        cout << "\nDuplicate Parcel ID not allowed!";
        delete newNode;
    }

    return root;
}

// 3. INORDER TRAVERSAL
void inorder(Node* root)
{
    if (root == NULL)
        return;

    inorder(root->left);

    cout << "\nID: " << root->id;
    cout << " | Weight: " << root->weight;
    cout << " | Source: " << root->source;
    cout << " | Destination: " << root->destination;
    cout << " | Charges: Rs. " << root->charges;

    inorder(root->right);
}

// 4. PREORDER TRAVERSAL
void preorder(Node* root)
{
    if (root == NULL)
        return;

    cout << "\nID: " << root->id;
    cout << " | Weight: " << root->weight;
    cout << " | Source: " << root->source;
    cout << " | Destination: " << root->destination;
    cout << " | Charges: Rs. " << root->charges;

    preorder(root->left);
    preorder(root->right);
}

// 5. POSTORDER TRAVERSAL
void postorder(Node* root)
{
    if (root == NULL)
        return;

    postorder(root->left);
    postorder(root->right);

    cout << "\nID: " << root->id;
    cout << " | Weight: " << root->weight;
    cout << " | Source: " << root->source;
    cout << " | Destination: " << root->destination;
    cout << " | Charges: Rs. " << root->charges;
}

// 6. SEARCH PARCEL
Node* search(Node* root, int key)
{
    if (root == NULL || root->id == key)
    {
        return root;
    }

    if (key < root->id)
    {
        return search(root->left, key);
    }
    else
    {
        return search(root->right, key);
    }
}

// 7. DISPLAY SEARCHED PARCEL
void display(Node* temp)
{
    if (temp == NULL)
    {
        cout << "\nParcel Not Found!";
        return;
    }

    cout << "\nParcel Found!";
    cout << "\nID: " << temp->id;
    cout << "\nWeight: " << temp->weight;
    cout << "\nSource: " << temp->source;
    cout << "\nDestination: " << temp->destination;
    cout << "\nCharges: Rs. " << temp->charges;
}

// MAIN FUNCTION
int main()
{
    Node* root = NULL;

    int n, key;

    cout << "Enter number of parcels: ";
    cin >> n;

    // Insert parcels
    for (int i = 0; i < n; i++)
    {
        Node* newNode = getNode();
        root = insert(root, newNode);
    }

    // Inorder
    cout << "\n\nINORDER TRAVERSAL:";
    inorder(root);

    // Preorder
    cout << "\n\nPREORDER TRAVERSAL:";
    preorder(root);

    // Postorder
    cout << "\n\nPOSTORDER TRAVERSAL:";
    postorder(root);

    // Search
    cout << "\n\nEnter Parcel ID to Search: ";
    cin >> key;

    Node* result = search(root, key);

    display(result);

    return 0;
}










