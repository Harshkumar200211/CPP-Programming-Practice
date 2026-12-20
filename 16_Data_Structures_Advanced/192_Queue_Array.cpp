#include<iostream>
using namespace std;

#define SIZE 5
int main()
{
    int i;
    int q[SIZE],front = 0,rear = -1,ch,v;
    do
    {
        cout<<"1.Enqueue 2.Dequeue 3.Display 0.Exit: ";
        cin>>ch;
        if(ch == 1)
        {
            if(rear == SIZE-1)
            {
                cout<<"Queue full"<<endl;
            }
            else
            {
                cin>>v;
                q[++rear] = v;
            }
        }
        else if(ch == 2)
        {
            if(front > rear)
            {
                cout<<"Queue empty"<<endl;
            }
            else
            {
                cout<<"Removed = "<<q[front++]<<"\n";
            }
        }
        else if(ch == 3)
        {
            for(i = front; i <= rear; i++)
            {
                cout<<q[i]<< " ";
            }
            cout<<"\n";
        }
    }while(ch!=0);
    return 0;
}
