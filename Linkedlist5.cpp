#include <iostream>

using namespace std;

struct node {
    int data; node* next; 
};

node* start = NULL; 

void reverse_list() {
    node *prev = NULL, *current = start, *next_node = NULL;
    while (current != NULL) {
        next_node = current->next; 
        current->next = prev;    
        prev = current;          
        current = next_node;      
    }
    start = prev; 
}

int main() {
    reverse_list();
    return 0;
}