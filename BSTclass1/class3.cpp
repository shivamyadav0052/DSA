#include <iostream>
#include <queue>
#include <limits.h>
using namespace std;

class Node
{
public:
    int data;
    Node *left;
    Node *right;

    Node(int data)
    {
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};

class NodeData
{
public:
    int size;
    int minVal;
    int maxVal;
    bool validBST;

    NodeData(int size, int max, int min, bool valid)
    {
        this->size = size;
        minVal = min;
        maxVal = max;
        validBST = valid;
    }
};

// Insert into BST
Node *insertIntoBST(Node *root, int data)
{
    if (root == NULL)
    {
        root = new Node(data);
        return root;
    }

    if (root->data > data)
    {
        // Insert in left
        root->left = insertIntoBST(root->left, data);
    }
    else
    {
        // Insert in right
        root->right = insertIntoBST(root->right, data);
    }
    return root;
}

// Function to take input for BST
void takeInput(Node *&root)
{
    int data;
    cin >> data;

    while (data != -1)
    {
        root = insertIntoBST(root, data);
        cin >> data;
    }
}

// Level order traversal
void levelOrderTraversal(Node *root)
{
    if (root == NULL)
    {
        return;
    }

    queue<Node *> q;
    q.push(root);
    q.push(NULL); // Marker for the end of the level

    while (!q.empty())
    {
        Node *temp = q.front();
        q.pop();

        if (temp == NULL)
        {
            cout << endl;
            if (!q.empty())
            {
                q.push(NULL); // Add marker for the next level
            }
        }
        else
        {
            cout << temp->data << " ";
            if (temp->left)
            {
                q.push(temp->left);
            }
            if (temp->right)
            {
                q.push(temp->right);
            }
        }
    }
}

// Pre-order traversal
void preOrderTraversal(Node *root)
{
    if (root == NULL)
        return;
    cout << root->data << " ";
    preOrderTraversal(root->left);
    preOrderTraversal(root->right);
}

// In-order traversal
void inOrderTraversal(Node *root)
{
    if (root == NULL)
        return;

    inOrderTraversal(root->left);
    cout << root->data << " ";
    inOrderTraversal(root->right);
}

// Post-order traversal
void postOrderTraversal(Node *root)
{
    if (root == NULL)
        return;

    postOrderTraversal(root->left);
    postOrderTraversal(root->right);
    cout << root->data << " ";
}

// Find a node in BST
Node *findNodeInBST(Node *root, int target)
{
    if (root == NULL || root->data == target)
    {
        return root;
    }

    if (target > root->data)
    {
        return findNodeInBST(root->right, target);
    }
    else
    {
        return findNodeInBST(root->left, target);
    }
}

// Find minimum value in BST
int minVal(Node *root)
{
    if (root == NULL)
    {
        return -1;
    }
    while (root->left != NULL)
    {
        root = root->left;
    }
    return root->data;
}

// Find maximum value in BST
int maxVal(Node *root)
{
    if (root == NULL)
    {
        return -1;
    }
    while (root->right != NULL)
    {
        root = root->right;
    }
    return root->data;
}

// Delete a node from BST
Node *deleteNodeInBST(Node *root, int target)
{
    if (root == NULL)
        return root;

    if (target < root->data)
    {
        root->left = deleteNodeInBST(root->left, target);
    }
    else if (target > root->data)
    {
        root->right = deleteNodeInBST(root->right, target);
    }
    else
    {
        if (root->left == NULL && root->right == NULL)
        {
            delete root;
            return NULL;
        }
        else if (root->left == NULL)
        {
            Node *temp = root->right;
            delete root;
            return temp;
        }
        else if (root->right == NULL)
        {
            Node *temp = root->left;
            delete root;
            return temp;
        }
        else
        {
            int inorderPre = maxVal(root->left);
            root->data = inorderPre;
            root->left = deleteNodeInBST(root->left, inorderPre);
        }
    }
    return root;
}

// Create BST using inorder array
Node *bstUsingInorder(int inorder[], int s, int e)
{
    if (s > e)
    {
        return NULL;
    }

    int mid = (s + e) / 2;
    Node *root = new Node(inorder[mid]);

    root->left = bstUsingInorder(inorder, s, mid - 1);
    root->right = bstUsingInorder(inorder, mid + 1, e);

    return root;
}

// Convert BST into sorted DLL
void convertInSortedDLL(Node *root, Node *&head)
{
    static Node *prev = NULL;

    if (root == NULL)
    {
        return;
    }

    convertInSortedDLL(root->left, head);

    if (prev == NULL)
    {
        head = root;
    }
    else
    {
        root->left = prev;
        prev->right = root;
    }
    prev = root;

    convertInSortedDLL(root->right, head);
}

// Print sorted DLL
void printLinkedList(Node *head)
{
    Node *temp = head;
    cout << endl;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->right;
    }
    cout << endl;
}

// Convert sorted DLL into balanced BST
Node *sortedLinkedListIntoBST(Node *&head, int n)
{
    if (n <= 0 || head == NULL)
        return NULL;

    Node *leftSubtree = sortedLinkedListIntoBST(head, n / 2);

    Node *root = head;
    root->left = leftSubtree;

    head = head->right;

    root->right = sortedLinkedListIntoBST(head, n - n / 2 - 1);
    return root;
}
NodeData findLargestBST(Node *root, int &ans)
{
    // Base case: if the node is null, return an empty subtree
    if (root == NULL)
    {
        return NodeData(0, INT_MIN, INT_MAX, true);
    }

    // Recursively calculate for left and right subtrees
    NodeData leftAns = findLargestBST(root->left, ans);
    NodeData rightAns = findLargestBST(root->right, ans);

    // Check if the current subtree is a valid BST
    bool isValidBST = leftAns.validBST && rightAns.validBST &&
                      (root->data > leftAns.maxVal && root->data < rightAns.minVal);

    // Calculate the current node's data
    int currSize = leftAns.size + rightAns.size + 1;
    int currMaxVal = max(root->data, rightAns.maxVal);
    int currMinVal = min(root->data, leftAns.minVal);

    // Update the largest BST size if the current subtree is a valid BST
    if (isValidBST)
    {
        ans = max(ans, currSize);
        return NodeData(currSize, currMaxVal, currMinVal, true);
    }
    else
    {
        return NodeData(0, currMaxVal, currMinVal, false);
    }
}
// Main function
int main()
{

    // int inorder[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    // int s = 0;
    // int e = 8;

    // Node *root = bstUsingInorder(inorder, s, e);
    // cout << "Level Order Traversal of Original BST:" << endl;

    Node *root = new Node(5);
    Node *first = new Node(2);
    Node *second = new Node(4);
    Node *third = new Node(1);
    Node *fourth = new Node(3);

    root->left = first;
    root->right = second;
    first->left = third;
    first->right = fourth;

    cout << "Printing the tree" << endl;
    levelOrderTraversal(root);

    int ans = 0;
    findLargestBST(root, ans);
    cout << "Largest BST ka Size:" << ans << endl;

    // cout << "Printing sorted linked list:" << endl;
    // Node *head = NULL;
    // convertInSortedDLL(root, head);
    // printLinkedList(head);

    // Node *root1 = NULL;
    // root1 = sortedLinkedListIntoBST(head, 9);
    // cout << "Level Order Traversal of New BST:" << endl;
    // levelOrderTraversal(root1);

    return 0;
}
