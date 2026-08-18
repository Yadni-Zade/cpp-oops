#include <iostream>
using namespace std;
#define SIZE 5
class STACK
{
private:
    int stk[SIZE];
    int top;

public:
    STACK()
    {
        top = -1;
    }
    void push();
    void pop();
    void display();
};
void STACK::push()
{
    int item;

    if (top == SIZE - 1)
    {
        cout << endl
             << "stack overflow";
    }
    else
    {
        cout << "enter item : ";
        cin >> item;
        top++;
        stk[top] = item;
        cout << endl
             << "item is pushed";
    }
}
void STACK::pop()
{
    if (top == -1)
    {
        cout << endl
             << "stack underflow";
    }
    else
    {
        cout << endl
             << "poped item" << stk[top];
        top--;
    }
}
void STACK::display()
{
    int i;
    if (top == -1)
    {
        cout << "stack is empty";
    }
    else
    {
        cout << "stack elemnts are:" << endl;
        for (i = top; i >= 0; i--)
        {
            cout << stk[i] << endl;
        }
    }
}
int main()

{
    STACK s;
    int ch;
    while (1)
    {
        cout << endl
             << "1.push";
        cout << endl
             << "2.pop";
        cout << endl
             << "3.display";
        cout << endl
             << "4.exit";
        cout << endl
             << "enter your choice";
        cin >> ch;
        switch (ch)
        {
        case 1:
            s.push();
            break;
        case 2:
            s.pop();
            break;
        case 3:
            s.display();
            break;
        case 4:
            exit(0);
        default:
            cout << endl
                 << "invalid choice";
        }
    }
    return 0;
}
