// Create a base class Vehicle with attributes like model (string), year (int), and price (double). Provide a constructor for initialization. Provide a method displayInfo() that prints these details.
// Derive classes Car and Motorcycle (or more) from Vehicle. In derived class, optionally add more attributes (e.g. numDoors for Car, hasCarrier for Motorcycle) and override or extend displayInfo() to print all relevant details.
// In main(), create a few Car and Motorcycle objects and call displayInfo() to check proper constructor chaining and correct output.Multilevel Inheritance
#include<iostream>
using namespace std;
class Vehicle{
    public:
    string model;
    int year;
    double price;
    Vehicle(string model,int year,double price){
        this->model=model;
        this->year=year;
        this->price=price;

    }
    void displayInfo(){
        cout<<"vehicle details"<<endl;
        cout<<model<<year<<price;
    }
    
};
class Car:public Vehicle{
    public:
    int numofDoors;
    Car(string model,int year,double price,int numofDoors):Vehicle(model,year,price){
        this->numofDoors=numofDoors;
    }
    void displayInfo(){
        cout<<"car details"<<endl;
        cout<<model<<year<<price<<numofDoors;
    }
};
class Motorcycle :public Vehicle{
    public:
    bool hasCarries;
    Motorcycle(string model,int year,double price,bool hasCarries):Vehicle(model,year,price){
        this->hasCarries=hasCarries;
    }
    void displayInfo(){
        cout<<"motorcycle details: "<<endl;
        cout<<model<<year<<price<<hasCarries;
    }
};
int main(){
    Vehicle v1("modelV",1980,24.56);
    v1.displayInfo();
    Car c1("modelCAr",2025,25.56,4);
    c1.displayInfo();
    Motorcycle m1("model bike",2028,45.6,true);
    m1.displayInfo();
}
// hierarchial inheritance 
// Create a base class Animal that has a member function void eat() which prints something like "Animal eats food.".
// Derive two classes — Dog and Bird — from Animal.
// In Dog, add a method void bark(), which prints "Dog barks!".
// In Bird, add a method void fly(), which prints "Bird flies!".
// In main(), create one Dog object and one Bird object; call eat() and their specific methods.
// Goal: Understand the basic syntax and usage of hierarchical inheritance.

// 2.Create a base class UniversityMember with members like name, age, and a method void printInfo() that prints name and age.
// Derive two classes from it: Student and Staff.
// For Student, add members like rollNumber, course, and method void showStudentInfo() that prints all relevant details.
// For Staff, add members like employeeID, department, and method void showStaffInfo() that prints all relevant details.
// In main(), create objects of Student and Staff, set appropriate data, and call their info methods plus the base printInfo().
// Goal: See how hierarchical inheritance helps group common data/behaviour (name, age) and allow specialization.




// Task 
//1. Create a base class Person with data members like name, age, gender and a method printPersonInfo().
// Derive a class Student from Person, which adds members like rollNumber, course, and a method printStudentInfo().
// Then derive a class GraduateStudent from Student, which adds thesisTitle, supervisorName, and a method printGraduateInfo().
// In main(), create at least one GraduateStudent object, call all three print methods (person, student, graduate) and show that inherited data/methods work across all levels

// 2.Define a base class Person with data members string name; int age; and a method void showPerson() that prints the name and age.
// Define a class Employee publicly inheriting from Person, with an additional data member int employeeID; and method void showEmployee() that prints the employee ID.
// Define a class Manager publicly inheriting from Employee, with data member string department; and method void showManager() that prints the department.
// In main(), create an object of Manager, set name, age, employeeID, department (use input or direct assignment), then call all three methods: showPerson(), showEmployee(), showManager().

// 3.Base class Student with data member int rollNo; string name; and methods void getStudentInfo() (to input roll no and name) and void showStudentInfo().
// Derived class Test inheriting from Student, with data members int mark1, mark2; and method void getMarks() (input two marks) and void showMarks().
// Further derived class Result inheriting from Test, with data member float percentage; and method void calculateResult() (compute percentage = (mark1 + mark2) / 2.0) and void showResult() (print name, roll no, marks, percentage).
// In main(), create a Result object, call getStudentInfo(), getMarks(), calculateResult(), then showResult().

