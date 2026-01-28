//Inheritance in C++ :It is used for code reusability and to establish a relationship between classes.
//Inheritance is a fundamental concept in object-oriented programming that allows a class (derived class) to inherit
//Two categories of classes in C++:
//1. Base Class (Parent Class): The class whose properties and behaviors are inherited by another class.
//2. Derived Class (Child Class): The class that inherits properties and behaviors from another class 
//Properties and behaviors (data members and member functions) from another class (base class). This promotes code reusability and establishes a hierarchical relationship between classes.
//3 modes of inheritance in C++:
//1. Public Inheritance: Public and protected members of the base class become public and protected members of the derived class, respectively.
//2. Protected Inheritance: Public and protected members of the base class become protected members of the derived class.
//3. Private Inheritance: Public and protected members of the base class become private members of the derived class.
#include<iostream>
using namespace std;

class person{
    public:
    string name;
    int age;
    //default constructor
    person(){
        cout<<"Parent Constructor\n";
    }
    //parameterized constructor
    person(string name,int age){
        this->name=name;
        this->age=age;
        cout<<"Parent Parameterized Constructor\n";
    }
    
};
//creating another class named student
//1. mode of inheritance public
class student:public person{
    public:
    int rollno;
    student(string name,int age,int rollno):person( name, age){   //note here we are calling parent class constructor thats why data type is not required here
        this->rollno=rollno;
        cout<<"Child Constructor\n";
    }
    void details(){
        //here used name and age from Base class person
        cout<<"Name of the person is : "<<name<<"\n Age is :"<<age<<"\nRoll number is :" <<rollno<<endl;
    }
};
class assistedstd : public student{
    public:
    string subject;
    int hrsperweek;
    assistedstd(string name,int age,int rollno,string subject,int hrsperweek):student(name,age,rollno){
        this->subject=subject;
        this->hrsperweek=hrsperweek;
    }
     void printinfo(){
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Roll Number: "<<rollno<<endl;
        cout<<"Subject: "<<subject<<endl;
        cout<<"Hours per week: "<<hrsperweek<<endl;
    }
};
int main(){
    // student s1("John",21,101);
    // s1.details();
    assistedstd as1("Alice",22,102,"Mathematics",10);
 as1.printinfo();
    return 0;
}