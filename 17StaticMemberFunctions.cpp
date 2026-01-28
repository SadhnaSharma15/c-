// A static member function in C++ is a function that belongs to the class rather than any specific object of the class. It is declared using the static keyword inside the class definition.

// Key points:

// Can be called without creating an object.
// Only has access to static data members or other static functions.
// Useful when a function’s logic is independent of object state
#include<iostream>
using namespace std;
class demo{
    public:
    static int a; //declaration of static data member.
    int b; //non-static data member.
    static void show(){
        a+=1; //a=a+1;
        cout<<"Value of static data member a inside static member function show(): "<<a<<endl;
    }
    void display(){
        cout<<"Value of static data member a: "<<a<<endl;
        cout<<"Value of non-static data member b: "<<b<<endl;
    }
};
//NOTE: static data member must be defined outside the class.
//Also, static data member can be initialized only once.
int demo::a=10; //definition and initialization of static data member. with the help of resolution operator(::)
int main(){
    demo d1,d2;
    d1.b=20;
    d2.b=30;
    cout<<"For object d1:\n";
    d1.display();
    cout<<"For object d2:\n";
    d2.display();
    //accessing static data member without creating object of class.
    cout<<"Accessing static data member without creating object of class: "<<demo::a<<endl;
    cout<<"Accessing static member function without creating object of class: ";
    //static member function called. and changed the value of static data member a.
    demo::show();
    return 0;
}