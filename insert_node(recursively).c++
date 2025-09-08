#include <iostream>
using namespace std;
Node* insertNode(Node *head, int i, int data) {
//base case
if(head==NULL){
    //list is empty
    //cannot insert
    return head;
}
//small calculation
if(i==0){//1|->2->3   for i==0 pos at 1 node insert 99 at pos i=0
    Node * newnode =new Node(data);
newnode->next=head;
head=newnode;
return head;
}
//insertNode(head->next, i-1,  data) means it will not properly insert
Node *newhead=insertNode(head->next, i-1,  data);//now it will insert 99 properly at 2 pos but it will not connect 1st node to the remaning recursive nodes
//so
head->next=newHead;
return head;





}
class Node {
   public:
    int data;
    Node *next;
    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
};




Node *takeinput() {
    int data;
    cin >> data;
    Node *head = NULL, *tail = NULL;
    while (data != -1) {
        Node *newNode = new Node(data);
        if (head == NULL) {
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
        cin >> data;
    }
    return head;
}

void print(Node *head) {
    Node *temp = head;

    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << "\n";
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        Node *head = takeinput();
        int pos, data;
        cin >> pos >> data;
        head = insertNode(head, pos, data);
        print(head);
    }
}