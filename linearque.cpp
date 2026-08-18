#include <iostream>
using namespace std;
#define SIZE 4
class QUEUE
{
private:
    int que[SIZE];
    int rear;
    int front;

public:
    QUEUE()
    {
        front = -1;
        rear = -1;
    }
    void enqueue();
    void dequeue();
    void display();
};
void QUEUE::enqueue()
{
    int item;
    if (rear == SIZE - 1)
    {
        cout << endl
             << "queue is full";
    }
    else
    {
        cout << "enter value";
        cin >> item;
        if (front == -1)
        {
            front = 0;
        }
        rear++;
        que[rear] = item;
        cout << endl
             << "element is pushed";
    }
}
void QUEUE::dequeue()
{
    if (front == -1 || front > rear)
    {
        cout << endl
             << "queue is empty";
    }
    else
    {
        cout << endl
             << "poped element is : " << que[front];
        front++;
        }
}
void QUEUE::display()
{
    if (front == -1 || front > rear)
    {
        cout << endl
             << "queue is empty";
    }
    else
    {
        cout << "elements in queue are : ";
        for (int i = front; i <= rear; i++)
        {
            cout << endl
                 << que[i];
        }
        cout << endl;
    }
}
int main()

{
    QUEUE q;
    int ch;
    while (1)
    {
        cout << endl
             << "1.enqueue";
        cout << endl
             << "2.dequeue";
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
            q.enqueue();
            break;
        case 2:
            q.dequeue();
            break;
        case 3:
            q.display();
            break;
        case 4:
            exit(0);
        default:
            cout << "invalid choice";
        }
    }
    return 0;
}
