#include <iostream>
using namespace std;

#define max 10

class Array {
    int arr[max], size;
public:
    void get();
    void del();
    void put();
};

void Array::get() {
    cout << "Enter size of array: ";
    cin >> size;
    cout << "Enter " << size << " elements:\n";
    for(int i = 0; i < size; i++) {
        cin >> arr[i];
    }
}

void Array::del() {
    int p;
    cout << "Enter position to delete: ";
    cin >> p;
    for(int j = p - 1; j < size - 1; j++) {
        arr[j] = arr[j + 1];
    }
    size = size - 1;
}

void Array::put() {
    cout << "Array after deletion:\n";
    for(int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

int main() {
    Array A;
    A.get();
    A.del();
    A.put();
    return 0;
}