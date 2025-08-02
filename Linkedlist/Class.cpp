// #include <iostream>
// using namespace std;

// class Node
// {
// public:
//     int data;
//     Node *next;

//     Node()
//     {
//         this->data = 0;
//         this->next = NULL;
//     }
//     Node(int data)
//     {
//         this->data = data;
//         this->next = NULL;
//     }
//     ~Node(){
//     //write a code
//     cout<<"Node with value:"<<this->data<<"delete"endl;

// }
// };

// //write a destructor to delete a node


// void insertAtHead(Node *&head, Node *&tail, int data)
// {
//     // check empty LL
//     if (head == NULL)
//     {
//         Node *newNode = new Node(data);
//         head = newNode;
//         tail = newNode;
//     }
//     else
//     {
//         // 1
//         Node *newNode = new Node(data);
//         // 2
//         newNode->next = head;

//         // 3
//         head = newNode;
//     }
// };

// void insertAtTail(Node *&head, Node *&tail, int data)
// {

//     if (head == NULL)
//     {
//         Node *newNode = new Node(data);
//         head = newNode;
//         tail = newNode;
//         return;
//     }
//     // step:1
//     Node *newNode = new Node(data);

//     // if(tail ==NULL){
//     //     tail=newNode;
//     //     head=newNode;
//     // }
//     // else{
//     //     //LL is non empty
//     //     tail->next=newNode;

//     // }
//     // step:2
//     tail->next = newNode;

//     // step 3
//     tail = newNode;
// };

// void print(Node *head)
// {
//     Node *temp = head;
//     while (temp != NULL)
//     {
//         cout << temp->data << " ";
//         temp = temp->next;
//     }
// }

// void findLength(Node *&head)
// {
//     int len = 0;
//     Node *temp = head;
//     while (temp != NULL)
//     {
//         temp = temp->next;
//         len++;
//     }
//     // return len;
// }

// void insertAtPosition(int data, int position, Node *&head, Node *tail)
// {

//     if (head == NULL)
//     {
//         Node *newNode = new Node(data);
//         head = newNode;
//         tail = newNode;
//         return;
//     }
//     // step1
//     if (position == 0)
//     {
//         insertAtHead(head, tail, data);
//         return;
//     }
   

//     // int len = findLength(head);
//     //  cout << "length is" << len << endl;


//     // if (position>= len)
//     {
//         insertAtTail(head, tail, data);
//         return;
//     }

// //step1 prev and current path
//     int i = 1;
//     Node* prev = head;
//     while (i < position)
//     {
//         prev = prev->next;
//         i++;
//     }
//     Node *curr = prev->next;

//     // step2
//     Node *newNode = new Node(data);
//     // step3
//     newNode->next = curr;
//     // step4

//     prev->next = newNode;
// }



// void deleteNode(int position,Node* &head,Node* &tail){
//     if(head==NULL){
//         cout<<"Cannot delete,LLis empty";
//         return;
//     }

//     //delete first node
// if(position==1){
//     Node* temp=head;

//     head=head->next;
//     temp->next=NULL;
//     delete(temp);
// }
// int len =findLength(head);
// if(position==len){
//     Node* prev=head;
//     //find prev

//     int i=1;
//     while(i<position-1){
//         prev=prev-1;
//         i++;
//     }
//     //step2
//     prev->next=NULL;

//     //3
//     Node* temp =tail;

//     //4
//     tail=prev;

//     //5
//     delete temp;
// }

// }
// int main()
// {

//     Node *head = NULL;
//     Node *tail = NULL;

//     // insertAtHead(head, tail, 20);
//     // insertAtHead(head, tail, 50);
//     // insertAtHead(head, tail, 60);
//     // insertAtHead(head, tail, 90);
//     // insertAtTail(head, tail, 77);

//     print(head);
//     cout<<endl;
//     // cout << "head:" << head->data << endl;
//     // cout << "tail:" << tail->data << endl;

//     insertAtPosition(101, 2, head, tail);
//     cout <<"printing after insert at position call"<<endl;
//     print(head);
//     cout << endl;
//     cout << "head:" << head->data << endl;
//     cout << "tail:" << tail->data << endl;

//     return 0;

//     // Node* first= new Node(10);
//     // Node* second= new Node(20);
//     // Node* third= new  Node(30);
//     // Node* fourth= new Node(40);
//     // Node* fifth= new Node(50);

//     // first->next = second;
//     // second->next=third;
//     // third->next=fourth;
//     // fourth->next=fifth;

//     // cout<<"print the ll"<<endl;
//     // print(first);
// }