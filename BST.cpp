#include <iostream>
using namespace std;

class Node {
public:
    int value;
    Node* left;
    Node* right;
    Node(int val) : value(val), left(nullptr), right(nullptr) {}
};

class BinarySearchTree {
private:
    Node* root;

    Node* insertRecursive(Node* node, int value) {
        if (!node) return new Node(value);
        if (value < node->value)
            node->left = insertRecursive(node->left, value);
        else
            node->right = insertRecursive(node->right, value);
        return node;
    }

    bool searchRecursive(Node* node, int value) {
        if (!node) return false;
        if (node->value == value) return true;
        return value < node->value ? 
               searchRecursive(node->left, value) : 
               searchRecursive(node->right, value);
    }

    void inorderRecursive(Node* node) {
        if (node) {
            inorderRecursive(node->left);
            cout << node->value << " ";
            inorderRecursive(node->right);
        }
    }

public:
    BinarySearchTree() : root(nullptr) {}

    void insert(int value) {
        root = insertRecursive(root, value);
    }

    bool search(int value) {
        return searchRecursive(root, value);
    }

    void inorderTraversal() {
        inorderRecursive(root);
        cout << endl;
    }
};

int main() {
    BinarySearchTree bst;
    int values[] = {50, 30, 70, 20, 40};
    for (int value : values) {
        bst.insert(value);
    }

    cout << "Inorder traversal: ";
    bst.inorderTraversal();

    cout << "Search 40: " << (bst.search(40) ? "Found" : "Not found") << endl;
    cout << "Search 99: " << (bst.search(99) ? "Found" : "Not found") << endl;

    return 0;
}	