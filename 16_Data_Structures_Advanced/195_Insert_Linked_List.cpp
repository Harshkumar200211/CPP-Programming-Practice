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
    if(n<0 || n>100)
    {
        return 1;
    }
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
    cin >> pos >> x;
    struct Node*p=static_cast<Node*>(malloc(sizeof(*p)));
    if(!p)
    {
        return 1;
    }
    p->data=x;
    if(pos<=0)
    {
        p->next=head;
        head=p;
    }
    else
    {
        struct Node*q=head;
        for(i=0;i<pos-1 && q && q->next;i++)
        {
            q=q->next;
        }
        if(!q)
        {
            free(p);
            return 1;
        }
        p->next=q->next;
        q->next=p;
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
