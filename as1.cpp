#include <iostream>
#include <cstdlib> 
#include <ctime>  

using namespace std;

class MeldableHeap {
private:
    struct Node {
        int value;
        Node* left;
        Node* right;

        Node(int value) : value(value), left(nullptr), right(nullptr) {}
    };

    Node* root;

public:
    MeldableHeap() : root(nullptr) {}

    void insert(int value) {
        Node* newNode = new Node(value);
        root = merge(root, newNode);
    }

    bool remove(int targetValue) {
        bool removed = false;
        root = removeNode(root, targetValue, removed);
        return removed;
    }

    bool removeNodeWithValue(int value) {
        bool removed = false;
        root = removeNode(root, value, removed);
        return removed;
    }

    void printHeap() {
        cout << "Heap elements: ";
        inorderTraversal(root);
        cout << endl;
    }

private:
    Node* merge(Node* tree1, Node* tree2) {
        if (tree1 == nullptr) return tree2;
        if (tree2 == nullptr) return tree1;

        if (tree1->value > tree2->value) {
            swap(tree1, tree2); 
        }

        tree1->right = merge(tree1->right, tree2);
        swap(tree1->left, tree1->right);
        return tree1;
    }

    Node* removeNode(Node* currentNode, int targetValue, bool& removed) {
        if (currentNode == nullptr) {
            removed = false;
            return nullptr;
        }

        if (targetValue < currentNode->value) {
            currentNode->left = removeNode(currentNode->left, targetValue, removed);
        } else if (targetValue > currentNode->value) {
            currentNode->right = removeNode(currentNode->right, targetValue, removed);
        } else {
            removed = true;
            currentNode = merge(currentNode->left, currentNode->right);
        }

        return currentNode;
    }

    void inorderTraversal(Node* node) {
        if (node != nullptr) {
            inorderTraversal(node->left);
            cout << node->value << " ";
            inorderTraversal(node->right);
        }
    }
};

int main() {
    MeldableHeap heap;
    srand(time(nullptr)); 

 
    for (int i = 0; i < 10; i++) {
        int value = rand() % 100;
        heap.insert(value);
        cout << "Inserted: " << value << endl;
    }

   
    heap.printHeap();

  
    int someValueToRemove;
    do {
        someValueToRemove = rand() % 100;  
    } while (!heap.remove(someValueToRemove));

    cout << "Removing value: " << someValueToRemove << endl;

    
    heap.printHeap();

    return 0;
}
