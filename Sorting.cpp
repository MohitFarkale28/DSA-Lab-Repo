#include <iostream>

using namespace std;

#define MAX 5
int a[MAX];

void BubbleSort() {
    for (int i = 0; i < MAX - 1; i++) {
        for (int j = 0; j < MAX - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                int t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
}

int main() {
    cout << "Enter " << MAX << " elements for the array:\n";
    for (int i = 0; i < MAX; i++) {
        cout << "Element " << i + 1 << ": ";
        cin >> a[i];
    }

    cout << "\nArray before sorting: ";
    for (int i = 0; i < MAX; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    BubbleSort();

    cout << "Array after sorting: ";
    for (int i = 0; i < MAX; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    return 0;
}