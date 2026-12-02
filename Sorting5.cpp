#include <iostream>

using namespace std;

const int n = 5; int a[n];

void merge(int a[], int s, int mid, int e) {
    int i, j, k; int l1 = mid - s + 1; int l2 = e - mid; int left_a[l1], right_a[l2];
    for (int i = 0; i < l1; i++) { left_a[i] = a[s + i]; }
    for (int j = 0; j < l2; j++) { right_a[j] = a[mid + 1 + j]; }
    i = 0; j = 0; k = s;
    while (i < l1 && j < l2) {
        if (left_a[i] <= right_a[j])
        { a[k] = left_a[i]; i++; }
        else { a[k] = right_a[j]; j++; }
        k++; }
    while (i < l1) {
        a[k] = left_a[i]; i++; k++; }
    while (j < l2) { a[k] = right_a[j]; j++; k++; }
}

void merge_sort(int a[], int s, int e) {
    if (s < e) {
        int mid = (s + e) / 2;
        merge_sort(a, s, mid);
        merge_sort(a, mid + 1, e);
        merge(a, s, mid, e); }
}

int main() {
    cout << "Enter " << n << " elements for the array:\n";
    for (int i = 0; i < n; i++) {
        cout << "Element " << i + 1 << ":";
        cin >> a[i]; }
    cout << "\nArray before sorting: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " "; }
    cout << endl;
    merge_sort(a, 0, n - 1);
    cout << "Array after sorting: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " "; }
    cout << endl;
    return 0;
}