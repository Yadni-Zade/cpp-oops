#include <iostream>
using namespace std;

class PriorityQueue
{
    int data[5];
    int priority[5];
    int size;
    int count;

public:
    PriorityQueue()
    {
        size = 5;
        count = 0;
    }

    void enqueue()
    {
        int value, p;

        if (count == size)
        {
            cout << "Priority Queue is Full!" << endl;
            return;
        }

        cout << "Enter value: ";
        cin >> value;

        cout << "Enter priority: ";
        cin >> p;

        data[count] = value;
        priority[count] = p;

        count++;

        cout << "Value inserted successfully." << endl;
    }

    void dequeue()
    {
        if (count == 0)
        {
            cout << "Priority Queue is Empty!" << endl;
            return;
        }

        int highest = 0;

        for (int i = 1; i < count; i++)
        {
            if (priority[i] < priority[highest])
            {
                highest = i;
            }
        }

        cout << "Deleted value: " << data[highest] << endl;

        for (int i = highest; i < count - 1; i++)
        {
            data[i] = data[i + 1];
            priority[i] = priority[i + 1];
        }

        count--;
    }

    void display()
    {
        if (count == 0)
        {
            cout << "Priority Queue is Empty!" << endl;
            return;
        }

        cout << "\nValue\tPriority" << endl;

        for (int i = 0; i < count; i++)
        {
            cout << data[i] << "\t" << priority[i] << endl;
        }
    }
};

int main()
{
    PriorityQueue q;
    int choice;

    do
    {
        cout << "\n----- PRIORITY QUEUE -----" << endl;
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