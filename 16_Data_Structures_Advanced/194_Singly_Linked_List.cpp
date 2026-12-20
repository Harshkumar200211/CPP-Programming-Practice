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
    struct Node*head=NULL,*tail=NULL;
    int n,x;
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
        p->next=NULL;
        if(!head)
        {
            head=p;
        }
        else
        {
            tail->next=p;
        }
        tail=p;
    }
    for(struct Node*p=head;p;p=p->next)
    {
        cout << p->data << " ";
    }
    cout << "\n";
    while(head)
    {
        struct Node*t=head;
        head=head->next;
        free(t);
    }
    return 0;
}
