#include <iostream>

using namespace std;

const int n = 5; int a[n];

void insertion_sort() {
    for (int i = 1; i < n; i++) {
        int temp = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > temp) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = temp;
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
        cout << a[i] << "";
    }
    cout << endl;
    
    insertion_sort();
    
    cout << "Array after sorting: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << "";
    }
    cout << endl;
    
    return 0;
}