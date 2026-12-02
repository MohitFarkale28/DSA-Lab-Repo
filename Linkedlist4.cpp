#include <iostream>

using namespace std;

struct node { 
    int data; 
    node* next; 
};
    node* start = NULL; 

void deletee() {
    node *t = start, *prev = NULL;
    int num;
    cout << "Enter no. to be deleted: ";
    cin >> num;
    
    while (t != NULL) {
        if (t->data == num) {
            if (t == start) { 
                start = t->next; 
            }
            else { 
                prev->next = t->next; 
            }
            delete t; // memory free
            cout << "Element deleted successfully" << endl;
            return; 
        }
        prev = t; 
        t = t->next; 
    }
    cout << "Element not found" << endl;
}

int main() {
    cout << "Deletion Process \n";
    deletee();
    return 0;
}