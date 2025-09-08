#include <iostream>
using namespace std;

class node
{
public:
    int data;
    node *next;

public:
    // creating the node
    node(int data)
    {
        this->data = data;
        next = NULL;
    }
};
// we have to write for takeinput function which will return head pointer
node* takeinput()
{
    // for taking input we cannot use size instead till -1 user can give input
    int data;
    cin >> data; // 1
    // initially while taking input list is empty
    node *head = NULL;
    node *tail=NULL;//points to last node of list
    while (data != -1)
    {
        // node n(data);//scope is inside the while it will be deleted
        // dynamically create
        node *newnode = new node(data);

        // n obj(1,null)<----head
        if (head == NULL) // initially empty
        {
            // head=&n;//n obj(1,null)<----head
            head = newnode; //-->1st node
            tail=newnode;


        }

        // head=&n;//wrong every iteration head will change
        else // not empty  (1,100)   (2,null)<---newnode
        {
            // head->next=newnode;//connect wrong
            // newnode changes connects  1to 2 and 1to 3 wrong
//             node *temp=head;
//loop takes o(n^2)
// while(temp->next !=NULL){
//     temp=temp->next;
// }
// temp->next = newnode;
     //reduce time complexity
     tail->next=newnode;    //(2,null)<---newnode=200  latnode
     tail=tail->next;//or tail=newnode=200

        }
        cin >> data;
    }
    return head; // if we donot return means head points to list will be lost
}
   node *  insertnode (node *head,int data,int i){
        //we have insert data at ith position 
//create a node 
node *newnode=new node(data);//(99,null)<---newnode=800
//count is used for traversal
int count=0;
//temp used for  traversal for pos-1 initially it points to 1st node
node *temp=head;//temp is used for accessing pos-1 node
if(i==0){
    newnode->next=head;
    head=newnode;  //function of insertnode should be of type (node*) head is changing
}


while(count<i-1 &&temp!=NULL)
{
temp=temp->next;
count++;

}
//if pos>len of list donot exist
// if(temp==NULL){
//     return;
// }








//temp->next=newnode; other part of linkedlist is lost
//not to lose other part temp=200 temp->next=300
//method1
// node *a=temp->next;
// temp->next=newnode;
// newnode->next=a;
//method2   -->TEMP==NULL donot exist
if(temp !=NULL)
{
newnode->next=temp->next;
temp->next=newnode;
}
return head;





       }










void print(node *head) // head=100
{
    // while(head !=NULL)
    // {                  //1 2 3 4 5
    //     cout<<head->data<<endl;//1
    //     head=head->next;   //200
    // }
    // now head=NULL WE cannot access the linked list
    node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << endl;
        temp = temp->next;
    }
}

int main()
{

    // constructor
    // statically
    //   node n1(1);//(1,NULL)
    //    //head pointer
    //   node *head=&n1;
    // node n2(2);//(2,NULL)
    // //NOW WE want to connect 1 and 2
    // n1.next=&n2;//1->2
    // cout<<n1.data;
    // dynamically
    // create 3rd and 4th node
    // node *n3=new node(3);//(3,Null)
    // node *head=n3;
    // node *n4=new node(4);//4,null
    // //link
    // n3->next=n4;//3->4
    // create 5 nodes
    // node n1(1); // 1,null
    // // header
    // node *head = &n1; // head=100->(1,null)
    //                   //|
    // node n2(2); // 2,null
    //             //|
    // node n3(3); // 3,null
    //             //|
    // node n4(4); // 4,null
    //             //|
    // node n5(5); // 5,null
    // n1.next = &n2;
    // n2.next = &n3;
    // n3.next = &n4;
    // n4.next = &n5;
    // print whole ll
    node *head = takeinput();
    print(head);
int i,data;
cin>>i>>data;
head=insertnode(head,data,i);
print(head);










}