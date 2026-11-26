#include <iostream>

using namespace std;

// Required Node Structure
struct BSTNode
{
    int data;
    BSTNode* left;
    BSTNode* right;
};

// Function to create a new BST node
BSTNode* createNode(int value) {
    BSTNode* newNode = new BSTNode();
    newNode->data = value;
    newNode->left = nullptr;
    newNode->right = nullptr;
    return newNode;
}

// Function to insert a value into the BST
BSTNode* insert(BSTNode* root, int value) {
    if (root == nullptr) {
        return createNode(value);
    }
    if (value < root->data) {
        root->left = insert(root->left, value);
    } else if (value > root->data) {
        root->right = insert(root->right, value);
    }
    return root;
}

// 1. Preorder Traversal: Root -> Left -> Right
void Preorder(BSTNode* root) {
    if (root == nullptr) return;
    cout << root->data << " ";
    Preorder(root->left);
    Preorder(root->right);
}

// 2. Inorder Traversal: Left -> Root -> Right
void Inorder(BSTNode* root) {
    if (root == nullptr) return;
    Inorder(root->left);
    cout << root->data << " ";
    Inorder(root->right);
}

// 3. Postorder Traversal: Left -> Right -> Root
void Postorder(BSTNode* root) {
    if (root == nullptr) return;
    Postorder(root->left);
    Postorder(root->right);
    cout << root->data << " ";
}

int main() {
    cout<<"Fakhir Ashar Chaudhry\n 72990\n";
    BSTNode* root = nullptr;
    
    // Insert values as specified: 50, 30, 70, 20, 40, 60, 80, 35, 45
    int values[] = {50, 30, 70, 20, 40, 60, 80, 35, 45};
    for (int val : values) {
        root = insert(root, val);
    }

    // Display Results in Required Format
    cout << "Preorder Traversal:\n";
    Preorder(root);
    cout << "\n\n";

    cout << "Inorder Traversal:\n";
    Inorder(root);
    cout << "\n\n";

    cout << "Postorder Traversal:\n";
    Postorder(root);
    cout << "\n";

    return 0;
}