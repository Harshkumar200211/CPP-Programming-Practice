#include<iostream>
using namespace std;

#define SIZE 5

int main()
{
    int q[SIZE];
    int front = -1;
    int rear = -1;
    int choice, value;

    do
    {
        cout<<"1.Enqueue 2.Dequeue 3.Display 0.Exit: ";
        cin>>choice;

        if(choice == 1)
        {
            if((rear + 1) % SIZE == front)
            {
                cout<<"Queue is full"<<endl;
            }
            else
            {
                cout<<"Enter value: ";
                cin>>value;

                if(front == -1)
                {
                    front = 0;
                }

                rear = (rear + 1) % SIZE;
                q[rear] = value;
            }
        }
        else if(choice == 2)
        {
            if(front == -1)
            {
                cout<<"Queue is empty"<<endl;
            }
            else
            {
                cout<<"Removed: "<<q[front]<<endl;

                if(front == rear)
                {
                    front = -1;
                    rear = -1;
                }
                else
                {
                    front = (front + 1) % SIZE;
                }
            }
        }
        else if(choice == 3)
        {
            if(front == -1)
            {
                cout<<"Queue is empty"<<endl;
            }
            else
            {
                int i = front;

                while(true)
                {
                    cout<<q[i]<< " ";

                    if(i == rear)
                    {
                        break;
                    }

                    i = (i + 1) % SIZE;
                }

                cout<<endl;
            }
        }

    }while(choice != 0);

    return 0;
}
