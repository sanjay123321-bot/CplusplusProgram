//A c++ Program to implement a binary tree in data structures

#include <iostream>
using namespace std;
struct Node
{
int data;
struct Node* left;
struct Node* right;
Node(int value)
{
data = value;
left = NULL;//Left child is initialized to NULL
right = NULL;//Right child is initialized to NULL
}
};

//A function to print the tree
void Printtree(struct Node *root)
{

//Check if tree is empty
if(root == NULL)
return;
//We will use inorder traversal to print the tree

Printtree(root -> left);
cout << root -> data << " ";
Printtree(root -> right);
}
int main()
{
// creating root

struct Node* root = new Node(1);
root->left = new Node(2);//inserting 2 to the left of root
root->right = new Node(3);//Inserting 3 to the right of root
root->left->left = new Node(4);//inserting 4 as left child of 2
root->right->right = new Node(10);//Inserting 3 to the right of root

Printtree(root);

return 0;

}
