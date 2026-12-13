#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* insertNode(Node* root, int value) {
    if (root == nullptr)
        return new Node{value, nullptr, nullptr};

    if (value < root->data)
        root->left = insertNode(root->left, value);
    else if (value > root->data)
        root->right = insertNode(root->right, value);

    return root;
}

Node* findMinimum(Node* root) {
    while (root != nullptr && root->left != nullptr)
        root = root->left;
    return root;
}

Node* deleteNode(Node* root, int value) {
    if (root == nullptr) return root;

    if (value < root->data)
        root->left = deleteNode(root->left, value);
    else if (value > root->data)
        root->right = deleteNode(root->right, value);
    else {
        if (root->left == nullptr) {
            Node* temp = root->right;
            delete root;
            return temp;
        }
        if (root->right == nullptr) {
            Node* temp = root->left;
            delete root;
            return temp;
        }

        Node* temp = findMinimum(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }
    return root;
}

void inorder(Node* root) {
    if (root != nullptr) {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

void deleteTree(Node* root) {
    if (root != nullptr) {
        deleteTree(root->left);
        deleteTree(root->right);
        delete root;
    }
}

int main() {
    Node* root = nullptr;
    int n, value;

    cout << "Enter number of nodes: ";
    cin >> n;
    if (n < 1 || n > 100) {
        cout << "Invalid number of nodes." << endl;
        return 0;
    }

    for (int i = 0; i < n; i++) {
        cout << "Enter value: ";
        cin >> value;
        root = insertNode(root, value);
    }

    cout << "Inorder traversal: ";
    inorder(root);
    cout << endl;

    cout << "Enter value to delete: ";
    cin >> value;
    root = deleteNode(root, value);

    cout << "After deletion (inorder): ";
    inorder(root);
    cout << endl;

    deleteTree(root);
    return 0;
}
