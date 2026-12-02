#include <iostream>

using namespace std;

struct node {
    int data; node* next;
};

node* start = NULL;

void create() {
    node *on = NULL, *nn = NULL; char c;
    do {
        nn = new node;
        cout << "Enter data: ";
        cin >> nn->data;
        nn->next = NULL;
        if (start == NULL) { start = nn; }
        else {
            on->next = nn;
        }
        on = nn;
        cout << "Want to add more elements? (y/n): ";
        cin >> c;
    } while (c == 'Y' || c == 'y');
}

void display() {
    if (start == NULL) {
        cout << "empty" << endl;
    }
    else {
        node* temp = start;
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
}

int main() {
    cout << "Creating Linked List\n";
    create();
    cout << "\nDisplaying Linked List\n";
    display();
    return 0;
}