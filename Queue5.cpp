#include <iostream>
#define max 10
using namespace std;

struct element
{
    int d, p, o;
};

class PQ
{
    element e[max];
    int front, rear;

public:
    void insert();
    void del();
    void display();

    PQ()
    {
        front = -1;
        rear = -1;
    }
};

void PQ::insert()
{
    if (rear == max - 1)
    {
        cout << "PQ is full";
    }
    else
    {
        int x, y, z;

        cout << "Enter data, priority & order: ";

        cin >> x >> y >> z;

        if (front == -1)
        {
            front++;
        }

        rear++;

        e[rear].d = x;

        e[rear].p = y;

        e[rear].o = z;

        int i = rear;
        element t = e[rear];

        while (i > front && (e[i - 1].p > t.p || (e[i - 1].p == t.p && e[i - 1].o > t.o)))
        {
            e[i] = e[i - 1];
            i--;
        }

        e[i] = t;
    }
}

void PQ::del()
{
    if (front == -1 || front > rear)
    {
        cout << "PQ is empty";
    }
    else
    {
        element t = e[front];

        if (front == rear)
        {
            front = -1;
            rear = -1;
        }
        else
        {
            front++;
        }

        cout << "Deleted element:\n";
        cout << "Data: " << t.d << "\n";
        cout << "Priority: " << t.p << "\n";
        cout << "Order: " << t.o << "\n";
    }
}

void PQ::display()
{
    if (front == -1)
    {
        cout << "PQ has no element";
    }
    else
    {
        for (int i = front; i <= rear; i++)
        {
            cout << e[i].d << "\n" << e[i].p << "\n" << e[i].o << "\n";
        }
    }
}

int main()
{
    PQ p;
    int choice;
    char c;

    do
    {
        cout << "\n1. Insert\n2. Delete\n3. Display\nEnter choice: ";

        cin >> choice;

        switch (choice)
        {
        case 1:
            p.insert();
            break;
        case 2:
            p.del();
            break;
        case 3:
            p.display();
            break;
        default:
            cout << "Invalid choice";
        }

        cout << "\nDo you want to continue? Press 'y' for yes: ";

        cin >> c;

    } while (c == 'y' || c == 'Y');

    return 0;
}