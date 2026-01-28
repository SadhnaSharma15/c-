// The static keyword is a modifier that makes an attribute or method belong to the class itself instead of to instances of the class. The attribute or method is shared between all instances of the class.

// The static keyword has another use.It allows a variable inside a function to keep its value across multiple function calls as shown in the example below.
#include<iostream>
using namespace std;
class demo{
    public:
    static int a; //declaration of static data member.
    int b; //non-static data member.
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
    return 0;
}

// note value of a will remain same for all objects of class demo because it is a static data member.
