#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int data){
        this->data=data;
        left=NULL;
        right=NULL;

    }
};

           
bool KthAncestor(Node*root,int &k, int p){
    //base case
    if(root==NULL)
    return false;

    if(root->data==p){
        return true;
    }

    bool leftAns= KthAncestor(root->left,k,p);
    bool rightAns=KthAncestor(root->right,k,p);

    //wapas aare honge
if(leftAns|| rightAns)
k--;
if(k==0)
cout<< "Answer:" <<root->data<<endl;

return leftAns || rightAns;

}

int main(){

    Node* root=NULL;
    // root = buildTree();

int k=1;
int p=4;
  bool found =  KthAncestor(root,k,p);
}