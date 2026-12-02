#include <iostream>

using namespace std;

struct node { int data;
    node* next;
};

node* start = NULL;

void count() {
    int i = 0; node *t = start;
    while (t != NULL) {
        i++; t = t->next;
    }
    cout << "total elements = " << i << endl; }

int main() {
    cout << "Counting Elements \n";
    count(); return 0;
}