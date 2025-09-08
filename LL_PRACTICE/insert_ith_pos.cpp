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
        next = NULL;
    }
};
Node *takeInput_Better()
{
    int data;
    cin >> data;
    Node *head = NULL;
    Node *tail = NULL;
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
            tail = tail->next;
            // OR
            // tail = newNode;
        }

        cin >> data;
    }
    return head;
}

void print(Node *head)
{
    while (head != NULL)
    {
        cout << head->data << " ";
        head = head->next;
    }
}

Node *insertNode(Node *head, int i, int data)
{

    // create newnode
    Node *newnode = new Node(data);
    Node *temp = head;

    // which index the node is present
    int node_visited = 0;

    if (i == 0)
    {
        head = newnode;
        newnode->next = temp;
        return head;
    }
    while (temp != NULL && node_visited < i - 1)
    {

        temp = temp->next;
        node_visited++;
    }

    if (temp != NULL)
    {
        Node *a = temp;
        a = a->next;
        temp->next = newnode;
        newnode->next = a;
    }
    return head;
}

int main()
{

    Node *head = takeInput_Better();
    print(head);
    int i, data;
    cin >> i >> data;
    head = insertNode(head, i, data);
    print(head);
}