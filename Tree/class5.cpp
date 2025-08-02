#include <iostream>
#include <queue>
#include<map>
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

int findPosition(int arr[], int n, int element)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == element)
        {
            return i;
        }
    }
    return -1;
}

Node *buildTreeFromPreOrderInOrder(int inorder[], int preorder[], int size, int &preIndex, int inorderStart, int inorderEnd)
{
    // Base case
    if (preIndex >= size || inorderStart > inorderEnd)
    {
        return NULL;
    }

    // Step A: Get the current root value from preorder
    int element = preorder[preIndex];
    preIndex++; // Increment the index for preorder

    Node *root = new Node(element);

    // Find position of the element in inorder
    int pos = findPosition(inorder, size, element);

    // Step B: Build the left subtree
    root->left = buildTreeFromPreOrderInOrder(inorder, preorder, size, preIndex, inorderStart, pos - 1);

    // Step C: Build the right subtree
    root->right = buildTreeFromPreOrderInOrder(inorder, preorder, size, preIndex, pos + 1, inorderEnd);

    return root;
}

Node *buildTreeFromPostOrderInOrder(int inorder[], int postorder[], int &postIndex, int size, int inorderStart, int inorderEnd)
{
    // Base case
    if (postIndex < 0 || inorderStart > inorderEnd)
    {
        return NULL;
    }

    // Step A: Get the current root value from postorder
    int element = postorder[postIndex];
    postIndex--; // Decrement the index for postorder

    Node *root = new Node(element);

    // Find position of the element in inorder
    int pos = findPosition(inorder, size, element);

    // Step B: Build the right subtree first (because of postorder traversal)
    root->right = buildTreeFromPostOrderInOrder(inorder, postorder, postIndex, size, pos + 1, inorderEnd);

    // Step C: Build the left subtree
    root->left = buildTreeFromPostOrderInOrder(inorder, postorder, postIndex, size, inorderStart, pos - 1);

    return root;
}

void levelOrderTravesal(Node *root)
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

void postordertraversal(Node *root)
{
    if (root == NULL)
        return;

    // LRN
    postordertraversal(root->left);
    postordertraversal(root->right);
    cout << root->data << " ";
}
int height(Node *root)
{
    if (root == NULL)
        return 0;

    int leftHeight = height(root->left);
    int rightHeight = height(root->right);
    int ans = max(leftHeight, rightHeight) + 1;
    return ans;
}

// void printTopView(Node *root)
// {
//     if (root == NULL)
//         return;
//     // create a map for storing HD -> topnode ->data
//     map<int, int> topNode;

//     // Level order

//     queue<pair<Node*, int>> q;
//     q.push(make_pair(root, 0));

//     while (!q.empty())
//     {
//         pair<Node *, int> temp = q.front();
//         q.pop();

//         Node *frontNode = temp.first;
//         int hd = temp.second;

//         if(topNode.find(hd) == topNode.end()){
//             //create entry
//             topNode[hd] = frontNode->data;

//         }
//         if(frontNode ->left)
//         q.push(make_pair(frontNode->left,hd-1));

//         if(frontNode ->right)
//         q.push(make_pair(frontNode->right,hd+1));


//     }
//     cout<<"printing the answer:"<<endl;
//     for(auto i: topNode){
//         cout<<i.first<<" ->"<<i.second<<endl;
//     }
// }




void printBottomView(Node *root)
{
    if (root == NULL)
        return;
    // create a map for storing HD -> topnode ->data
    map<int, int> topNode;

    // Level order

    queue<pair<Node*, int>> q;
    q.push(make_pair(root, 0));

    while (!q.empty())
    {
        pair<Node *, int> temp = q.front();
        q.pop();

        Node *frontNode = temp.first;
        int hd = temp.second;

            //create entry
            topNode[hd] = frontNode->data;

        
        if(frontNode ->left)
        q.push(make_pair(frontNode->left,hd-1));

        if(frontNode ->right)
        q.push(make_pair(frontNode->right,hd+1));


    }

    cout<<"printing the answer:"<<endl;
    for(auto i: topNode){
        cout<<i.first<<" ->"<<i.second<<endl;
    }
};

void printLefttree(Node* root,vector <int>&ans,int level){
    if(root==NULL)
    return;

    if(level == ans.size()){
        ans.push_back(root->data);
    }
    //left
    printLefttree(root->left,ans,level+1);
    printLefttree(root->right,ans,level+1);
}


void printLeftBoundary(Node* root){
    if(root==NULL)
    return;
    if(root->left ==NULL && root->right ==NULL)
    return;

    cout<<root->data<<" ";
    if(root->left){
        printLeftBoundary(root->right);
    }
  else{
printLeftBoundary(root->left);
  }
    
}


void printLeafBoundary(Node* root){
    if(root == NULL)
    return;
     if(root->left ==NULL && root->right ==NULL){
        cout<<root->data<<" ";
     }
printLeafBoundary(root->left);
printLeafBoundary(root->right);

}

void printrightBoundary(Node* root){
    if(root==NULL)
    return;
    if(root->left ==NULL && root->right ==NULL)
    return;

if(root->right){
      printrightBoundary(root->right);
}
else{
      printrightBoundary(root->left);
}
    cout<<root->data<<" ";
}



void boundaryTraversal(Node* root){
    if(root == NULL)
    return;


    cout<<root->data<<" ";
    //A
   printLeftBoundary(root->left);


   printLeafBoundary(root);

   printrightBoundary(root->right);




}






int main()
{
    // Sample inorder and postorder arrays
    // int inorder[] = {40, 20, 10, 50, 30, 60};
    // int postorder[] = {40, 20, 50, 60, 30, 10};
    // int size = 6;
    // int postIndex = size - 1;
    // int inorderStart = 0;
    // int inorderEnd = size - 1;

    // cout << "Building the tree from postorder and inorder:" << endl;
    // Node *root = buildTreeFromPostOrderInOrder(inorder, postorder, postIndex, size, inorderStart, inorderEnd);

    // cout << "Printing the tree in level order:" << endl;
    // levelOrderTraversal(root);


    Node* root = buildTree();
    // printBottomView(root);
//     vector<int>ans;
//    int level=0;
//     printLefttree(root,ans,0);

//     cout<<"printing the left view:"<<endl;
//     for(auto i: ans){
//         cout<< i <<" ";
//     }
boundaryTraversal(root);

    return 0;
}
 