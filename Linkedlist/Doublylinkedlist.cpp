#include <iostream>
using namespace std;

class Node
{

public:
    int data;
    Node *prev;
    Node *next;

    Node()
    {
        this->data = 0;
        this->prev = NULL;
        this->next = NULL;
    }
    Node(int data)
    {
        this->data = data;
        this->prev = NULL;
        this->next = NULL;
    }
    ~Node(){
        cout<<"Node with value: "<<this->data<<"deleted"<<endl;
    }
};

void print(Node *&head)
{
    Node *temp = head;

    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

int getLength(Node *&head)
{
    int len = 0;
    Node *temp = head;

    while (temp != NULL)
    {
        temp = temp->next;
        len++;
    }
    return len;
}

void insertAtHead(Node *&head, Node *&tail, int data)
{
    if (head == NULL)
    {
        // LL is empty
        Node *newNode = new Node(data);
        head = newNode;
        tail = newNode;
    }
    else
    {
        // LL is NOn empty
        // Step1 create node
        Node *newNode = new Node(data);

        // step2
        newNode->next = head;
        // step3
        head->prev = newNode;
        // step4
        head = newNode;
    }
}

void insertAtTail(Node *&head, Node *&tail, int data)
{
    if (head == NULL)
    {
        Node *newNode = new Node(data);
        head = newNode;
        tail = newNode;
    }
    else
    {
        // LL is not empty
        Node *newNode = new Node(data);
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }
}

void insertAtPositon(Node *&head, Node *&tail, int data, int position)
{
    if (head == NULL)
    {
        Node *newNode = new Node(data);
        head = newNode;
        tail = newNode;
    }
    else
    {
        // LL is not empty
        if (position == 1)
        {
            insertAtHead(head, tail, data);
            return;
        }
        int len = getLength(head);
        if (position >= len)
        {
            insertAtTail(head, tail, data);
            return;
        }
        // insertion  in middle
        // step1: find prev&&curr
        int i = 1;
        Node *prevNode = head;
        while (i < position - 1)
        {
            prevNode = prevNode->next;
            i++;
        }
        Node *curr = prevNode->next;
        // step2
        Node *newNode = new Node(data);
        // step3;
        prevNode->next = newNode;
        newNode->prev = prevNode;
        curr->prev = newNode;
        newNode->next = curr;
    }
}

void deleteFromPos(Node* &head, Node* &tail, int position)
{
    if (head == NULL)
    {
        cout << "Linked list is empty";
        return;
    }
    if (head->next == NULL)
    {
        // single node
        Node *temp = head;
        head = NULL;
        delete temp;
        return;
    }
int len = getLength(head);
    if (position > len)
    {
        cout << "please enter valid" << endl;
    }
    if (position == 1)
    {
        // want to delete the first node
        Node *temp = head;
        head = head->next;
        head->prev = NULL;
        temp->next = NULL;
        delete temp;
        return;
    }

    if (position == 1)
    {
        // delete last Node
        Node *temp = tail;
        tail = tail->prev;
        temp->next = NULL;
        delete temp;
        return;
    }

    //deklete from middle of linked list

    //step1:find left curr right
    int i=1;
    Node* left=head;
    while(i<position-1){
        left=left->next;
        i++;
    }
    Node* curr=left->next;
    Node* right=curr->next;
//step2
left->next=right;
//step3
right->prev=left;
//step4
curr->next=NULL;
curr->prev=NULL;

delete curr;
}

Node* reverse(Node* &prev,Node* &curr){
if(curr==NULL){
    //LL reverse ho chuki
    return prev;
}

//1 case solve than recursion will take care

Node* forward=curr->next; 
curr->next=prev;

reverse(curr,forward);
}


Node* reverseusingLoop(Node* head){
    Node* prev=NULL;
    Node* curr=head;

    while(curr !=NULL){
        Node* temp=curr->next;
        curr->next=prev;
        prev=curr;
        curr=temp;
    }
    return prev;
}

Node* reverseusingrecursion(Node* prev,Node* curr){
    if(curr=NULL)
    return prev;

    Node* temp=curr->next;
    curr->next=prev;
    prev=curr;
    curr=temp;

   return reverseusingrecursion(prev,curr);
}





int main()
{

    Node *first = new Node(10);
    Node *second = new Node(20);
    Node *third = new Node(30);
    Node *head = first;
    Node *tail = third;

    first->next = second;
    second->prev = first;

    second->next = third;
    third->prev = second;

    // print(first);

    // cout << endl;

    insertAtHead(head, tail, 101);
    // cout << endl;
    // print(head);

    insertAtTail(head, tail, 501);
    // cout << endl;
    // print(head);

    insertAtPositon(head, tail, 401, 10);
    cout << endl;
    print(head);


deleteFromPos(head,tail,2);

cout<<endl;
print(head);
cout<<endl;

Node* prev=NULL;
Node* curr =head;
// reverse(prev,curr);
cout<<"print reverse list: "<<endl;
head=reverseusingrecursion(prev,curr);
cout<<endl;
print(head);
cout<<endl;







    return 0;
}