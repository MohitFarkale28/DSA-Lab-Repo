#include <iostream>

using namespace std;

class Heap {
    int arr[100]; int n;
public: void input(); void heapify(int a[], int size, int i); void heapSort();
    void display();
};

void Heap::input() {
    cout << "Enter number of elements: ";
    cin >> n;
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i]; }
}

void Heap::heapify(int a[], int size, int i) {
    int largest = i; int left = 2 * i + 1; int right = 2 * i + 2;
    if (left < size && a[left] > a[largest]) largest = left;
    if (right < size && a[right] > a[largest]) largest = right;
    if (largest != i) {
        int temp = a[i];
        a[i] = a[largest];
        a[largest] = temp;
        heapify(a, size, largest); }
}

void Heap::heapSort() {
    for (int i = n / 2 - 1; i >= 0; i--) { heapify(arr, n, i); }
    for (int i = n - 1; i > 0; i--) {
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;
        heapify(arr, i, 0); }
}

void Heap::display() {
    cout << "Sorted elements (Ascending Order):\n";
    for (int i = 0; i < n; i++) { cout << arr[i] << " "; }
    cout << "\n";
}

int main() {
    Heap h; char c;
    do { h.input();
        h.heapSort();
        h.display();
        cout << "\nDo you want to continue? Press 'y' for yes: ";
        cin >> c;
    } while (c == 'y' || c == 'Y');
    return 0;
}