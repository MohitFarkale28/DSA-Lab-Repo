#include <iostream>

using namespace std;

#define MAX 10

int a[MAX];

int partitionf(int ll, int ul) {
    int pe = a[ll], s, e, t;
    s = ll;
    e = ul;
    while (s < e) {
        while (a[s] <= pe) { s++ ; }
        while (a[e] > pe) { e-- ; }
        if (s < e) { t = a[s];
            a[s] = a[e];
            a[e] = t; }
    }
    t = a[e];  a[e] = a[ll]; a[ll] = t;
    return e;
}

void quick_sort(int ll, int ul) {
    int cl;
    if (ll < ul) {
        cl = partitionf(ll, ul);
        quick_sort(ll, cl - 1);
        quick_sort(cl + 1, ul); }
}

int main() {
    int n = 5;
    cout << "Enter " << n << " elements for the array:\n";

    for (int i = 0; i < n; i++) {
        cout << "Element " << i + 1 << ":";
        cin >> a[i]; }
    
    cout << "\nArray before sorting: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " "; }
    
    cout << endl;
    quick_sort(0, n - 1);
    
    cout << "Array after sorting: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " "; }
    
    cout << endl;
    return 0;
}