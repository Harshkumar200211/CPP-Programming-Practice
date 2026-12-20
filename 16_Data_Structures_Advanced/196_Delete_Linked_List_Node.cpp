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
    int n, x, position;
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

    cout<<"Enter position to delete: ";
    cin>>position;

    if(position == 0 && head != nullptr)
    {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
    else if(position > 0 && head != nullptr)
    {
        Node* current = head;

        for(i = 0; i < position - 1 && current->next != nullptr; i++)
        {
            current = current->next;
        }

        if(current->next != nullptr)
        {
            Node* temp = current->next;
            current->next = temp->next;
            delete temp;
        }
    }

    cout<<"Updated linked list: ";

    for(Node* current = head; current != nullptr; current = current->next)
    {
        cout<<current->data<< " ";
    }

    while(head != nullptr)
    {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}
