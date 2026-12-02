#include <iostream>
#include <conio.h>

using namespace std;

#define MAX 6

class Array
{
    int a[MAX];

public:
    Array()
    {
        cout << "enter elements in array: ";
        for (int i = 0; i < MAX; i++)
        {
            cin >> a[i];
        }
    }

    void display()
    {
        cout << "elements are: " << endl;
        for (int i = 0; i < MAX; i++)
        {
            cout << a[i] << " " << endl;
        }
    }

    void maxi_e()
    {
        int maximum;
        maximum = a[0];
        for (int i = 1; i < MAX; i++)
        {
            if (maximum < a[i])
                maximum = a[i];
        }
        cout << "Maximum element in array is " << maximum << endl;
    }

    void mini_e()
    {
        int minimum;
        minimum = a[0];
        for (int i = 1; i < MAX; i++)
        {
            if (minimum > a[i])
                minimum = a[i];
        }
        cout << "Minimum element in array is " << minimum << endl;
    }
};

int main()
{
    Array a;
    a.display();
    a.maxi_e();
    a.mini_e();

    return 0;
}