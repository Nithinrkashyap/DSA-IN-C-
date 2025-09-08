#include <iostream>
using namespace std;
class node
{
public:
    int data;
    node *next;

    node(int data)
    {
        this->data = data;
        this->next = NULL;
    }
};

// node *print(node *head)
// {

//     // while (head != NULL)
//     // {
//     //     cout << head->data << " " << endl;
//     //     head = head->next;
//     // }
//     node *temp = head;
//     while (temp != NULL)
//     {
//         cout << temp->data << " " << endl;
//         temp = temp->next;
//     }

//     return head;
// }

node *takeinput()
{
    int data;
    cin >> data;
    node *head = NULL;
    while (data != -1)
    {
        node *newnode = new node(data);
        if (head == NULL)
        {
            head = newnode;
        }

        else
        {
            node *temp = head;
            while (temp->next != NULL)
            {
                temp = temp->next;
            }
            temp->next = newnode;
        }
        cin >> data;
    }

    return head;
}
void print(node *head)
{
    if (head == NULL)
    {
        cout << "It is empty " << endl;
    }
    node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " " << endl;
        temp = temp->next;
    }
}
int main()
{
    node *head = takeinput();
    print(head);
    // node n1(1);
    // node n2(2);
    // n1.next = &n2;
    // cout << n1.data << " " << n1.next << " " << endl;
    // ;

    // node *i = &n1;
    // while (i != NULL)
    // {
    //     cout << i->data << " " << endl;
    //     i = i->next;
    // }

    // node n3(3);
    // node n4(4);
    // node n5(5);
    // n2.next = &n3;
    // n3.next = &n4;
    // n4.next = &n5;

    // node *head = &n1;

    // node *head1 = print(head);

    // // some other operations
}