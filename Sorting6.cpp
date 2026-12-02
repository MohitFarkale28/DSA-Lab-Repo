#include <iostream>

using namespace std;

const int n = 5; int a[n];

void radixon(int a[], int n) {

    int i, pos = 1; int m = a[0]; int b[n]; 
    int bucket[10] = {0};

    for (i = 0; i < n; i++) {
        if (a[i] > m) { m = a[i]; }
    }

    for (pos = 1; m / pos > 0; pos *= 10) {
        for (i = 0; i < 10; i++) { bucket[i] = 0; }
        for (i = 0; i < n; i++) { bucket[(a[i] / pos) % 10]++; }
        for (i = 1; i < 10; i++) { bucket[i] += bucket[i - 1]; }
        for (i = n - 1; i >= 0; i--) { b[--bucket[(a[i] / pos) % 10]] = a[i]; }
        for (i = 0; i < n; i++) { a[i] = b[i]; }
    }
}

int main() {
    cout << "Enter " << n << " elements for the array:\n";
    for (int i = 0; i < n; i++) {
        cout << "Element " << i + 1 << ":";
        cin >> a[i];
    }

    cout << "\nArray before sorting: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    radixon(a, n);

    // Display the array after sorting
    cout << "Array after sorting: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    return 0;
}