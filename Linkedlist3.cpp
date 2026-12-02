#include <iostream>

using namespace std;

struct node {
    int data; node* next;
};

node* start = NULL;

void insert(int p, int val) {
    node *nn, *temp;
    int i;
    nn = new node();
    nn->data = val;
    nn->next = NULL;
    if (p == 1 || start == NULL) { nn->next = start; start = nn; }
    else { i = 1; temp = start;
        while (i < (p - 1) && temp->next != NULL) {
            temp = temp->next; i++; }
        nn->next = temp->next;
        temp->next = nn;
    }
}

void display() {
    if (start == NULL) { cout << "empty" << endl;
    } else {
        node* temp = start;
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next; }
        cout << endl;
    }
}

int main() {
    insert(1, 10);
    insert(2, 30);
    insert(2, 20);
    cout << "Linked list after insertions: ";
    display();
    return 0;
}