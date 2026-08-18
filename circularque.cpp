#include <iostream>
using namespace std;

class CircularQueue
{
    int queue[5];
    int front, rear;
    int size;

public:

    CircularQueue()
    {
        front = -1;
        rear = -1;
        size = 5;
    }

    void enqueue()
    {
        int value;

        if ((rear + 1) % size == front)
        {
            cout << "Queue is Full!" << endl;
            return;
        }

        cout << "Enter value: ";
        cin >> value;

        if (front == -1)
        {
            front = 0;
            rear = 0;
        }
        else
        {
            rear = (rear + 1) % size;
        }

        queue[rear] = value;

        cout << "Value inserted successfully." << endl;
    }

    void dequeue()
    {
        if (front == -1)
        {
            cout << "Queue is Empty!" << endl;
            return;
        }

        cout << "Deleted value: " << queue[front] << endl;

        if (front == rear)
        {
            front = -1;
            rear = -1;
        }
        else
        {
            front = (front + 1) % size;
        }
    }

    void display()
    {
        if (front == -1)
        {
            cout << "Queue is Empty!" << endl;
            return;
        }

        cout << "Circular Queue: ";

        int i = front;

        while (true)
        {
            cout << queue[i] << " ";

            if (i == rear)
                break;

            i = (i + 1) % size;
        }

        cout << endl;
    }
};

int main()
{
    CircularQueue q;
    int choice;

    do
    {
        cout << "\n----- CIRCULAR QUEUE -----" << endl;
        cout << "1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Display" << endl;
        cout << "4. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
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
                cout << "Exiting..." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 4);

    return 0;
}
