#include<iostream>
#include<queue> // Include this header for the queue data structure
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int data) {
        this->data = data;
        left = NULL;
        right = NULL;
    }
};

// Recursive function to build the tree
Node* buildTree() {
    int data;
    cout << "Enter the data (or -1 to indicate no node): ";
    cin >> data;

    // Base case: If the input is -1, return NULL (no node)
    if (data == -1) {
        return NULL;
    }

    // Create the current node
    Node* root = new Node(data);

    // Recursively build the left and right subtrees
    cout << "Enter data for left child of node " << data << ": ";
    root->left = buildTree();

    cout << "Enter data for right child of node " << data << ": ";
    root->right = buildTree();

    // Return the created node
    return root;
}

// Function to perform an in-order traversal (for testing the tree)
void inOrderTraversal(Node* root) {
    if (root != NULL) {
        inOrderTraversal(root->left);
        cout << root->data << " ";
        inOrderTraversal(root->right);
    }
}

// Function to perform level-order traversal (breadth-first)
void levelOrderTraversal(Node* root) {
    if (root == NULL) {
        return; // If the tree is empty, return
    }

    queue<Node*> q; // Declare a queue to hold nodes
    q.push(root); // Push the root node into the queue

    while (!q.empty()) {
        Node* temp = q.front(); // Get the front node in the queue
        q.pop(); // Remove the node from the queue

        cout << temp->data << " "; // Print the data of the node

        // If the left child exists, push it into the queue
        if (temp->left) {
            q.push(temp->left);
        }

        // If the right child exists, push it into the queue
        if (temp->right) {
            q.push(temp->right);
        }
    }
}

void inorderTraversal(Node* root){
//base case
if(root==NULL){
    return;
}
//LNR
inorderTraversal(root->left);
cout<<root->data<<" ";
inorderTraversal(root->right);
}

int height(Node* root){

    if(root==NULL)
    return;

    int leftHeight = height(root->left);
    int rightHeight =height(root->right);
    int ans=max(leftHeight,rightHeight)+1;
    return ans;
}

int main() {
    // Build the tree starting from the root node
    Node* root = buildTree();

root =buildTree();
levelOrderTraversal(root);
cout<<"height:"<<height(root)<<endl;

    // Perform an in-order traversal of the tree
    // cout << "In-order traversal of the tree: ";
    // inOrderTraversal(root);
    // cout << endl;

    // // Perform a level-order traversal of the tree
    // cout << "Level-order traversal of the tree: ";
    // levelOrderTraversal(root);
    return;

}
