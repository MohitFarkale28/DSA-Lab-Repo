#include <iostream>

using namespace std;

struct node {
    int data;
    node* next;
};

node* start = NULL;
node* on = NULL; 
void Create() {
    char c;
    do { 
        node* nn = new node;
        cout << "Enter Value: ";
        cin >> nn->data;
        nn->next = NULL;
        if (start == NULL) { 
            start = nn; 
            nn->next = start; 
        }
        else { 
            nn->next = start;
            on->next = nn; 
        }
        on = nn;
        cout << "continue ? (y/n): ";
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
        do { 
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != start);
        cout << endl; 
    }
}

int main() {
    cout << "--- Creating Circular Linked List ---\n";
    Create();
    cout << "\n--- Displaying Circular Linked List ---\n";
    display();
    return 0;
}