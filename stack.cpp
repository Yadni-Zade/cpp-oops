#include <iostream>
using namespace std;
#define SIZE 2
class stack
{
private:
    int stk[SIZE];
    int top;
public:
stack()
{
    top = -1;

}
void push()
{
    int item;
    if(top==SIZE-1)

    {
        cout<<"stack is full";
    }
    else{
        cout<<"enter an element";
        cin>>item;
        top++;
        stk[top]=item;
    }
}
void pop()
{
    if(top==-1)
    {
        cout<<"Stack is empty";
    }
    else{
        cout<<"deleted item is :"<<stk[top]<<endl;
        top--;
    }
}
void display()
{
    if(top==-1)
    {
        cout<<"stack is empty";
    }
    else {
        cout<<"Stack element are : "<<endl;
        for(int i=top; i>=0;i--)
        {
            cout<<stk[i]<<endl;
        }
    }
}
};
int main()
{
    int ch;
    stack s; 
    while(1)
    {
        cout<<endl<<"1.push";
        cout<<endl<<"2.pop";
        cout<<endl<<"3.display";
        cout<<endl<<"4.exit";
        cout<<endl<<"enter your choice";
        cin>>ch;
        switch(ch)
        {
            case 1 :
            s.push();
            break;
            case 2 :
            s.pop();
            break;
            case 3:
            s.display();
            case 4 :
            return 0;
            default:
            cout<<"invalid choice";
        }
    }
    return 0;
}

