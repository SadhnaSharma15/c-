//Types of Inheritance in C++
//1.Single Inheritance :In single inheritance, a class is allowed to inherit from only one class. i.e. one base class is inherited by one derived class only.
//2.Multiple Inheritance:Multiple Inheritance is a feature of C++ where a class can inherit from more than one class. i.e one subclass is inherited from more than one base class.
//3.Hierarchial Inheritance :In hierarchical inheritance, more than one subclass is inherited from a single base class. i.e. more than one derived class is created from a single base class.
#include<iostream>
using namespace std;

//Base Class
class Parent{
    public:
    string name;
    int age;
};
//Base class
class Child{
    public:
    int childage;

};
//inherited from base classes
class GrandChild :public Parent , public Child{
 

};


int main(){
    GrandChild c1;
    c1.name="Abc";
    c1.age=55;
    c1.childage=12;
    cout<<c1.name<<endl;
    cout<<c1.age<<endl;
    cout<<c1.childage<<endl;
    return 0;
}
