#include <iostream>
using namespace std;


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
void printIthNode(Node *head, int i) {
//list is empty head==null donot exist
if(head==NULL){
    return;
}
//i means at ith position
//number of nodes=3 index :0 to 2
//count=0  and curr points to 1st node And count used for traversal
int count=0;
Node *curr=head;
while(count<i && curr !=NULL){
    count++;
    curr=curr->next;
//curr should not   be null because we cannot print ith node
}
if(curr==NULL){
    return;
}
cout<<curr->data;


}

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

int main()
{
	int t;
	cin >> t;
	while (t--)
	{
		Node *head = takeinput();
		int pos;
		cin >> pos;
		printIthNode(head, pos);
		cout << endl;
	}
	return 0;
}