#include <iostream>
#include <cstdio>
#include <cstdlib>
using namespace std;
struct Node
{
    int data;
    struct Node*next;
};
int main()
{
    int i;
    struct Node*head=NULL;
    int n,x,pos;
    cout << "Enter input values: ";
    cin >> n;
    for(i=0;i<n;i++)
    {
        cin >> x;
        struct Node*p=static_cast<Node*>(malloc(sizeof(*p)));
        if(!p)
        {
            return 1;
        }
        p->data=x;
        p->next=head;
        head=p;
    }
    cin >> pos;
    if(pos==0 && head)
    {
        struct Node*t=head;
        head=head->next;
        free(t);
    }
    else
    {
        struct Node*q=head;
        for(i=0;i<pos-1 && q;i++)
        {
            q=q->next;
        }
        if(q && q->next)
        {
            struct Node*t=q->next;
            q->next=t->next;
            free(t);
        }
    }
    for(struct Node*q=head;q;q=q->next)
    {
        cout << q->data << " ";
    }
    while(head)
    {
        struct Node*t=head;
        head=head->next;
        free(t);
    }
    return 0;
}
