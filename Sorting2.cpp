#include <iostream>

using namespace std;

#define max_size 5
int a[max_size];

void selection_sort() {
    for (int i = 0; i < max_size - 1; i++) {
        for (int j = i + 1; j < max_size; j++) {
            if (a[i] > a[j]) {
                int t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
        }
    }
}

int main() {
    cout << "Enter " << max_size << " elements for the array:\n";
    for (int i = 0; i < max_size; i++) {
        cout << "Element " << i + 1 << ":";
        cin >> a[i];
    }

    cout << "\nArray before sorting: ";
    for (int i = 0; i < max_size; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    selection_sort();

    // Display the array after sorting
    cout << "Array after sorting: ";
    for (int i = 0; i < max_size; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    return 0;
}