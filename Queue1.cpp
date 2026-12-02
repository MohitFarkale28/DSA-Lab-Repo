#include<iostream>
#include<conio.h>
#include<algorithm>
using namespace std;
#define max 5

class queueue
{ public: int arr[max],f,r,x;
queueue()
{ f = -1;r = -1 ; }
void insert() ; void deletee() ; void display() ;
};

void queueue :: insert() {
if (r == max - 1) {cout << "Queue is full" <<endl ;}
else { if(f == -1)  f = 0;
cout << "Enter the element to be inserted :";
cin >> x;
r++;
arr[r] = x; }
}

void queueue :: deletee() {
if( f == -1) { cout << "Queue is empty"<<endl ;}
else {
x = arr[f];
if(f == r) { f = -1;r = -1; }
else { f++; cout << "Deleted element is : " <<endl; }
}
}

void queueue :: display(){
if( f == -1) {cout << "Queue is empty"<<endl ;}
else { cout << "Queue elements are :";
for(int i = f ; i <= r ; i++) cout << arr[i] << " ";
cout<<endl;
}
}

int main() {
queueue q; int choice ; char c;
do {
cout << "1. Insert 2. Delete 3. Display " <<endl ;
cout << "Enter your choice : ";
cin >> choice ;
switch(choice) {
case 1 : q.insert(); break ;
case 2 : q.deletee() ; break ;
case 3 : q.display() ; break ;
default : cout << "Invalid choice" <<endl ; break ; }
cout << "Do you want to continue (y/n) ?";
cin >> c ;
} while(c == 'y' || c == 'Y');
return 0 ;
}