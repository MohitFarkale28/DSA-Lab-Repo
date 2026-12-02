#include <iostream>
using namespace std;

#define MAX 6

class Array
{
    int a[MAX];

public:
    Array()
    {
        cout << "enter elements in array ";
        for (int i = 0; i < MAX; i++)
        {
            cin >> a[i];
        }
    }

    void display()
    {
        cout << "elements are : " << endl;
        for (int i = 0; i < MAX; i++)
        {
            cout << a[i] << " " << endl;
        }
    }

    void reverse()
    {
        cout << " elements in reverse order of array are : " << endl;
        for (int i = MAX - 1; i >= 0; i--)
        {
            cout << a[i] << " ";
        }
        cout << endl;
    }
};

int main()
{
    Array a;
    a.display();
    a.reverse();
    return 0;
}