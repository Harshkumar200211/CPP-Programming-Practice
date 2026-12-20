#include<iostream>
using namespace std;

#define SIZE 5
int main()
{
    int i;
    int stack[SIZE],top = -1,choice,value;
    do
    {
        cout<<"1.Push 2.Pop 3.Display 0.Exit: ";
        cin>>choice;
        if(choice == 1)
        {
            if(top == SIZE-1)
            {
                cout<<"Overflow"<<endl;
            }
            else
            {
                cin>>value;
                stack[++top] = value;
            }
        }
        else if(choice == 2)
        {
            if(top == -1)
            {
                cout<<"Underflow"<<endl;
            }
            else
            {
                cout<<"Popped = "<<stack[top--]<<"\n";
            }
        }
        else if(choice == 3)
        {
            for(i = top; i >= 0; i--)
            {
                cout<<stack[i]<< " ";
            }
            cout<<"\n";
        }
    }while(choice!=0);
    return 0;
}
