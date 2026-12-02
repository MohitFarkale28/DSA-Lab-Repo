#include <iostream>
using namespace std;

#define MAX 10

class Array
{
    int arr[MAX], size;

public:
    void get();
    void put();
    void insert();
};

void Array::get()
{
    cout << "Enter size of array: ";
    cin >> size;
    cout << "Enter " << size << " elements:\n";
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }
}

void Array::put()
{
    cout << "Array elements after insertion:\n";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

void Array::insert()
{
    int p, d;
    cout << "Enter insert position & data: ";
    cin >> p >> d;

    for (int j = size - 1; j >= p - 1; j--)
    {
        arr[j + 1] = arr[j];
    }

    arr[p - 1] = d;
    size = size + 1;
}

int main()
{
    Array A;
    A.get();
    A.insert();
    A.put();
    return 0;
}