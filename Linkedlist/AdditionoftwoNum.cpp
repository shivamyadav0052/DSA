// #include <iostream>
// using namespace std;

// class Node
// {
// public:
//     int data;
//     Node *next;

//     Node(int data)
//     {
//         this->data = data;
//         this->next = NULL;
//     }

// };

// void print(Node *&head)
// {
//     Node *temp = head;

//     while (temp != NULL)
//     {
//         cout << temp->data << " ";
//         temp = temp->next;
//     }
// }
// Node *reverse(Node* &head)
// {
//     Node *prev = NULL;
//     Node *curr = head;
//     Node *next = curr->next;
//     while (curr != NULL)
//     {
//         next = curr->next;
//         curr->next = prev;
//         prev = curr;
//         curr = next;
//     }
//     return prev;
// }


// Node* solve(Node* &head1,Node* &head2){
//     if(head1==NULL){
//         return head2;
//     }
//     if(head2 == NULL){
//         return head1;
//     }
//     //step1:reverse both linked list
// head1= reverse(head1);
// head2= reverse(head2);
//     //add both ll
// Node* ansHead=NULL;
// Node*ansTail=NULL;
// int carry=0;

// while(head1 !=NULL && head2 !=NULL){
//     //calculate sum
//    int  sum=carry + head1->data + head2->data;
//    //find digit to create node for
//    int digit=sum%10;

//    carry=sum / 10;

// //create a new node for the digits
//    Node* newNode=new Node(digit);
//    if(ansHead==NULL){
//     //first Niode
//     ansHead=newNode;
//     ansTail=newNode;
//    }
//    else{
//     ansTail->next=newNode;
// ansTail=newNode;
//    }
//    head1=head1->next;
//  head2 = head2->next;

// }
// while(head1 !=NULL){
//     int sum =carry+head1->data;
//     int digit =sum%10;
//     carry=sum/10;
//        Node* newNode=new Node(digit);
//        ansTail->next=newNode;
//        head1=head1->next;
// }
// //jab list ki length head1 list se jada hogi   
// while(head2 !=NULL){
//     int sum =carry+head2->data;
//     int digit =sum%10;
//     carry=sum/10;
//        Node* newNode=new Node(digit);
//        ansTail->next=newNode;
//        ansTail=newNode;
//        head1=head2->next;
// }
// //handle carry ko alag se
// while(carry !=0){
//     int sum = carry;
//     int digit=sum%10;
//     carry=sum/10;
//     Node* newNode=new Node(digit);
//        ansTail->next=newNode;
//        ansTail=newNode;
//        head1=head2->next;
// }
//     //step3
//     ansHead=reverse(ansHead);
//     return ansHead;

// };

// int main(){


// Node* head1=new Node(2);
// Node* second1=new Node(4);
// head1-> next=second1;

// Node* head2=new Node(2);
// Node* second2=new Node(3);
// Node* third2=new Node(4);
// head2-> next=second2;
// second2->next=third2;


// Node* ans = solve(head1,head2);
// print(ans);


// }




#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node *next;

    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

void print(const Node* head) {
    const Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

Node* reverse(Node* head) {
    Node *prev = NULL;
    Node *curr = head;
    Node *next = NULL;
    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

Node* solve(Node* head1, Node* head2) {
    if (head1 == NULL) return head2;
    if (head2 == NULL) return head1;

    // Step 1: Reverse both linked lists
    head1 = reverse(head1);
    head2 = reverse(head2);

    // Step 2: Add both lists
    Node* ansHead = NULL;
    Node* ansTail = NULL;
    int carry = 0;

    while (head1 != NULL || head2 != NULL || carry != 0) {
        int sum = carry;
        if (head1 != NULL) {
            sum += head1->data;
            head1 = head1->next;
        }
        if (head2 != NULL) {
            sum += head2->data;
            head2 = head2->next;
        }
        carry = sum / 10;
        int digit = sum % 10;

        Node* newNode = new Node(digit);
        if (ansHead == NULL) {
            ansHead = newNode;
            ansTail = newNode;
        } else {
            ansTail->next = newNode;
            ansTail = newNode;
        }
    }

    // Step 3: Reverse the result list
    ansHead = reverse(ansHead);
    return ansHead;
}

int main() {
    Node* head1 = new Node(2);
    Node* second1 = new Node(4);
    head1->next = second1;

    Node* head2 = new Node(2);
    Node* second2 = new Node(3);
    Node* third2 = new Node(4);
    head2->next = second2;
    second2->next = third2;

    Node* ans = solve(head1, head2);
    print(ans);

  

    return 0;
}
