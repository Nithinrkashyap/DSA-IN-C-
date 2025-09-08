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

 node* takeinput(){
   int data;
   cin>>data;
  node *head=NULL;


   while(data !=-1){
   node *newnode=new node(data);
 if(head==NULL){
    head=newnode;
 }
else{
    node *temp=head;

//head->next=newnode;
while(temp->next !=NULL){
    temp=temp->next;
}
temp->next = newnode;



}
 cin>>data;
   }
return head;
    }










int main(){
node *head=takeinput();








}