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
    struct Node*head=NULL,**tail=&head;
    int n,x;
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
        p->next=NULL;
        *tail=p;
        tail=&p->next;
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
