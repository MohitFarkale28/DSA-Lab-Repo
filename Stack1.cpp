#include<iostream>
#define max 4
using namespace std;

class stacke
{
public: int arr[max]; int top; int size;
stacke()
{ top = -1; }
void push(); void pop(); void display(); };

void stacke::push()
{
if (top == max) cout<<"stack is full"<<endl;
else { int x; cout<<"enter the element to be inserted"<<endl;
cin>>x;
top++;
arr[top] = x;
}
}

void stacke::pop()
{ if (top == -1) { cout<<"stack is empty"<<endl; }
else { int x = arr[top];
cout<<"the deleted element is "<<x<<endl;
top--; }
}

void stacke::display() {
if (top == -1) { cout<<"stack is empty"<<endl; }
else { for(int i = top; i>=0 ; i--)
{ cout<<arr[i]<<" "; }
cout<<endl;
}
}

int main()
{ stacke st ; char c ; int choice ;
do { cout<<"1. push"<<endl;
cout<<"2. pop"<<endl;
cout<<"3. display"<<endl;
cout<<"enter your choice"<<endl;
cin>>choice ;
switch(choice)
{ case 1 : st.push() ; break ;
case 2 : st.pop() ; break ;
case 3 : st.display() ; break ;
default : cout<<"invalid choice"<<endl;
}
cout<<"do you want to continue (y/n)"<<endl;
cin>>c;
} while(c=='y'|| c=='Y');
}