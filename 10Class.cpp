// accessing data members using objects.
// A class defines a blueprint: it has data members (variables) + member functions/methods (behaviors). 
// An object is an instance of the class: once you create an object, memory is allocated, and you can access the members defined in the class using that object.
//Note:If,the data member is private or protected,You cannot directly access it from outside the class. So obj.privateVar or obj.protectedVar will give a compile error.
// To access or modify them, you typically use public member functions (getters / setters) provided by the class. This is part of encapsulation.
#include<iostream>
using namespace std;
class Student {
    public: // access specifier
        int age; // data member (variable)
        int rollNumber; // data member (variable)
        string name;
    // private:
    //     int secretCode; // private data member (not accessible outside the class)
    // protected:
    //     int protectedInfo; // protected data member (accessible in derived classes)

        void display() { // member function (method)
            cout << "Age: " << age << ", Roll Number: " << rollNumber << ", Name: " << name << endl;
        }
};
int main(){
    Student student1; // creating an object of Student class
    student1.age = 20; // accessing data member using object
    student1.rollNumber = 101; // accessing data member using object
    student1.name = "Alice";
    student1.display(); // calling member function using object

        //can create multiple objects of the same class
    Student student2; // creating another object of Student class
    student2.age = 22; // accessing data member using object
    student2.rollNumber = 102; // accessing data member using object
    student2.name = "Bob";
    student2.display(); // calling member function using object
    

    return 0;
}
//ques1. 
