#include <iostream>

using namespace std;

#define max 50

class InfixToPostfix {
    char stack[max]; int top;

public:
    InfixToPostfix() { top = -1; }

    void push(char c){
        stack[++top] = c; 
    }

    char pop() {
        if (top == -1) return -1;
        else return stack[top--];
    }

    int priority(char c) {
        if (c == '+' || c == '-') return 1;
        if (c == '*' || c == '/') return 2;
        if (c == '^') return 3;
        return 0;
    }

    void convert(string infix) {
        string postfix = ""; char c;
        for (int i = 0; i < infix.length(); i++) {
            c = infix[i];
            if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9')){
                postfix += c; 
            }
            else if (c == '('){ push(c); }
            else if (c == ')') {
                while (top != -1 && stack[top] != '('){
                    postfix += pop(); 
                }
                pop(); 
            }
            else {
                while (top != -1 && priority(stack[top]) >= priority(c)) {
                    postfix += pop(); 
                }
                push(c); 
            }
        }
        while (top != -1) { 
            postfix += pop(); 
        }
        cout << "Postfix expression: " << postfix << "\n"; 
    }
};

int main() {
    InfixToPostfix obj;
    string infix;
    char ch;
    do {
        cout << "Enter Infix Expression: ";
        cin >> infix;
        obj.convert(infix);
        cout << "\nDo you want to continue? (y/n): ";
        cin >> ch;
    } while (ch == 'y' || ch == 'Y');
    return 0;
}