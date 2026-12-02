#include <iostream>

using namespace std;

class MergeArrays {
    int arr1[50], arr2[50], arr3[100]; int n1, n2, n3;

public:
    void get(); void merge(); void put();
};

void MergeArrays::get() {
    cout << "Enter size of first sorted array: ";
    cin >> n1;
    cout << "Enter " << n1 << " sorted elements:\n";
    for (int i = 0; i < n1; i++) {
        cin >> arr1[i];
    }
    cout << "Enter size of second sorted array: ";
    cin >> n2;
    cout << "Enter " << n2 << " sorted elements:\n";
    for (int i = 0; i < n2; i++) {
        cin >> arr2[i]; 
    }
}

void MergeArrays::merge() {
    int i = 0, j = 0, k = 0;
    while (i < n1 && j < n2) {
        if (arr1[i] < arr2[j]) { 
            arr3[k++] = arr1[i++]; 
        }
        else { 
            arr3[k++] = arr2[j++]; 
        }
    }
    while (i < n1) {
        arr3[k++] = arr1[i++];
    }
    while (j < n2) {
        arr3[k++] = arr2[j++]; 
    }
    n3 = n1 + n2; 
}

void MergeArrays::put() {
    cout << "Merged sorted array:\n";
    for (int i = 0; i < n3; i++) {
        cout << arr3[i] << " ";
    }
    cout << "\n";
}

int main() {
    MergeArrays m;
    m.get();
    m.merge();
    m.put();
    return 0;
}