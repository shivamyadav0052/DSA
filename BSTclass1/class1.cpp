#include <iostream>
#include <queue>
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

Node *insertIntoBST(Node *root, int data)
{
    if (root == NULL)
    {
        root = new Node(data);
        return root;
    }

    if (root->data > data)
    {
        // insert in left
        root->left = insertIntoBST(root->left, data);
    }
    else
    {
        root->right = insertIntoBST(root->right, data);
    }
    return root;
}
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

void preOrderTraversal(Node *root)
{
    // NLR
    if (root == NULL)
        return;
    cout << root->data << " ";
    preOrderTraversal(root->left);
    preOrderTraversal(root->right);
}
void inOrderTraversal(Node *root)
{
    // NLR
    if (root == NULL)
        return;

    inOrderTraversal(root->left);
    cout << root->data << " ";
    inOrderTraversal(root->right);
}
void postOrderTraversal(Node *root)
{
    // NLR
    if (root == NULL)
        return;

    postOrderTraversal(root->left);
    postOrderTraversal(root->right);
    cout << root->data << " ";
}

Node *findNodeInBST(Node *root, int target)
{
    // Base case: If the tree is empty, the target is not found
    if (root == NULL)
    {
        return NULL;
    }

    // If the target is found at the current node
    if (root->data == target)
    {
        return root;
    }

    // If the target is greater than the current node's data, search in the right subtree
    if (target > root->data)
    {
        return findNodeInBST(root->right, target);
    }
    else
    {
        // Otherwise, search in the left subtree
        return findNodeInBST(root->left, target);
    }
}

int minVal(Node *root)
{
    Node *temp = root;
    if (temp == NULL)
    {
        return -1;
    }
    while (temp->left != NULL)
    {
        temp = temp->left;
    }
    return temp->data;
}
int maxVal(Node *root)
{
    Node *temp = root;
    if (temp == NULL)
    {
        return -1;
    }
    while (temp->right != NULL)
    {
        temp = temp->right;
    }
    return temp->data;
}

Node *deleteNodeInBST(Node *root, int target)
{
    // cout << "received request for deleting : " << target << endl;
    // base case
    if (root == NULL)
        return root;

    // step1
    Node *temp = findNodeInBST(root, target);
    // I Want to delete temp
    // temp
    if (temp->left == NULL && temp->right == NULL)
    {
        delete temp;
        return NULL;
    }
    else if (temp->left == NULL && temp->right != NULL)
    {
        Node *child = temp->right;
        delete temp;
        return child;
    }
    else if (temp->left != NULL && temp->right == NULL)
    {
        Node *child = temp->left;
        delete temp;
        return child;
    }

    else
    {
        // dono child exist krte h
        // inorder precessor of left subtree ->left subtree me max value
        int inorderPre = maxVal(temp->left);
        temp->data = inorderPre;
        temp->left = deleteNodeInBST(temp->left, inorderPre);
        return root;
    }
}

Node *bstUsingInorder(int inorder[], int s, int e)
{
    // B.S
    if (s > e)
    {
        return NULL;
    }

    int mid = (s + e) / 2;
    int element = inorder[mid];
    Node *root = new Node(element);

    root->left = bstUsingInorder(inorder, s, mid - 1);
    root->right = bstUsingInorder(inorder, mid + 1, e);

    return root;
}

void convertInSortedDLL(Node *root, Node *&head)
{
    // base case
    if (root == NULL)
    {
        return;
    }

    // right subtree into LL
    convertInSortedDLL(root->right, head);

    // atach root node
    root->right = head;

    if (head != NULL)
        head->left = root;

    // update head
    // left subtree linked list
    convertInSortedDLL(root->left, head);
}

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

Node *sortedLinkedListIntoBST(Node *&head, int n)
{
    // base case
    if (n <= 0 || head == NULL)
        return NULL;

    Node *leftSubtree = sortedLinkedListIntoBST(head, n - 1 - n / 2);

    Node *root = head;
    root->left = leftSubtree;

    head = head->right;

    root->right = sortedLinkedListIntoBST(head, n / 2);
    return root;
}

int main()
{

    int inorder[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int s = 0;
    int e = 8;

    Node *root = bstUsingInorder(inorder, s, e);
    levelOrderTraversal(root);

    cout << "printing sorted linked list: " << endl;
    Node *head = NULL;
    convertInSortedDLL(root, head);
    printLinkedList(head);

    Node *root1 = NULL;
    root1 = sortedLinkedListIntoBST(head, 9);
    cout << "Doping level order traversal for root 1" << endl;
    levelOrderTraversal(root1);
    // Node *root = NULL;
    // cout << "Enter the data for Node " << endl;
    // takeInput(root);
    // cout << "printing the tree" << endl;
    // levelOrderTraversal(root);
    // cout << endl;
    // cout << "printing inorder" << endl;
    // inOrderTraversal(root);
    // cout << endl;
    // cout << "printing preorder : " << endl;
    // preOrderTraversal(root);
    // cout << endl;
    // cout << "printing postorder" << endl;
    // postOrderTraversal(root);

    // bool ans = findNodeInBST(root, 15);
    // cout << "present or not" << ans << endl;
    // cout << "minimum value" << minVal(root) << endl;
    // cout << "minimum value" << maxVal(root) << endl;

    // deleteNodeInBST(root, 100);
    // levelOrderTraversal(root);

    return 0;
}