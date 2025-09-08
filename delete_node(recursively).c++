#include <iostream>
using namespace std;
Node *deleteNodeRec(Node *head, int pos){
//base case
if(head==NULL){
	//no ele is there to delete when it is empty
	return head;
}

//small calculation
if(pos==0){
Node *a=head;
head=head->next;
a->next=NULL;
free(a);
return head;
}


Node *newhead=deleteNodeRec(head->next, pos-1);
//it deletes the ele at some position but nodes will be not connected
head->next=newhead;



return head;




}
class Node
{
public:
	int data;
	Node *next;
	Node(int data)
	{
		this->data = data;
		this->next = NULL;
	}
};




Node *takeinput()
{
	int data;
	cin >> data;
	Node *head = NULL, *tail = NULL;
	while (data != -1)
	{
		Node *newNode = new Node(data);
		if (head == NULL)
		{
			head = newNode;
			tail = newNode;
		}
		else
		{
			tail->next = newNode;
			tail = newNode;
		}
		cin >> data;
	}
	return head;
}

void print(Node *head)
{
	Node *temp = head;
	while (temp != NULL)
	{
		cout << temp->data << " ";
		temp = temp->next;
	}
	cout << endl;
}

int main()
{
	int t;
	cin >> t;

	while (t--)
	{
		Node *head = takeinput();
		int pos;
		cin >> pos;
		head = deleteNodeRec(head, pos);
		print(head);
	}

	return 0;
}