#include <iostream>
using namespace std;
// linked list
template <typename T>
class Node // class Node of any T type
{
public:
    int data;
    Node<T> *next; // when we are using which defining a variable OF type of  use <> braces inside T
                   // creating a newnode
    Node(int data)
    {
        this->data = data;
        this->next = NULL;
    }
};

template <typename T>
class stack//stack in ll we need size and head
{
private:
    Node<T> *head;
    int size; // number of ele present in stack

    stack()
    {
        // initially inside stack  is empty
        head = NULL;
        size = 0;
    }
    int getsize()
    {
        return size;
    }
    bool isempty()
    {
      if(head==NULL){
        return true;
      }
else{
    return false;
}

    }
//for push we should not give any condition for exceeding case because it is not fixed in ll
    void push(T element) // Pushes any ele of any datatype
    {//when u are initially pushing stack it will be empty(head==null)
        // push->10
        // create a node for 10
        Node<T> *newnode = new Node<T>(element);
//       if(head==NULL){
//         head=newnode;
//         size++;
//       }       

// else{
//     newnode->next=head;
//     head=newnode;
//     size++;
// }
        // or
        newnode->next = head;
        head = newnode;
        size++;






    }
    T pop()
    { // returns any tYpe T
if(isempty()){
    return 0;//because T is of any datatype and 0 is not int ,float,char  etc it is all
}



     T ans=head->data;//item to be deleted is store and returned
    Node<T> *temp=head;
    head=head->next;
    temp->next=NULL;
    delete temp;//size will be decreased
    size--;
    return ans;


    }
    T top()
    { // returns any Topmost ele of tYpe T
    if(isempty()){
        return 0;
    }
    return head->data;
    }
};

int main()
{
stack <char> s;
s.push(101);
s.push(102);







}