#include <iostream>

using namespace std;

struct node {
    int data;
    node* next;
    node* prev;
};

node* start = NULL;

void Create() {
    node *nn, *temp; char c;
    do { 
        nn = new node;
        cout << "Enter data: ";
        cin >> nn->data;
        nn->next = NULL;
        nn->prev = NULL;
        if (start == NULL) { 
            start = nn; 
        }
        else { 
            temp = start;
            while (temp->next != NULL) {
                temp = temp->next; 
            }
            temp->next = nn;
            nn->prev = temp; 
        }
        cout << "Want to continue? (y/n): ";
        cin >> c;
    } while (c == 'Y' || c == 'y');
}

void display() {
    if (start == NULL) {
        cout << "empty" << endl;
    }
    else { 
        node *temp = start;
        cout << "List elements: ";
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next; 
        } 
        cout << endl; 
    }
}

int main() {
    cout << "--- Creating Doubly Linked List ---\n";
    Create();
    cout << "\n--- Displaying Doubly Linked List ---\n";
    display();
    return 0;
}