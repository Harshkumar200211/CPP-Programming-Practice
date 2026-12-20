#include<iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

int main()
{
    int i;
    int n, x;
    Node* head = nullptr;
    Node* tail = nullptr;

    cout<<"Enter number of nodes: ";
    cin>>n;

    if(n < 0 || n > 100)
    {
        cout<<"Invalid number of nodes";
        return 1;
    }

    cout<<"Enter node values: ";

    for(i = 0; i < n; i++)
    {
        cin>>x;

        Node* p = new Node;
        p->data = x;
        p->next = nullptr;

        if(head == nullptr)
        {
            head = p;
        }
        else
        {
            tail->next = p;
        }

        tail = p;
    }

    cout<<"Linked list: ";

    for(Node* p = head; p != nullptr; p = p->next)
    {
        cout<<p->data<< " ";
    }

    while(head != nullptr)
    {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}
