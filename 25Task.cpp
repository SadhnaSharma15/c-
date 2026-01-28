// Inheritance with Vehicle → Car

// Base class: Vehicle, with members like maxSpeed, weight, maybe color, and a method displayInfo().

// Derived class: Car inherits Vehicle, and adds extra members (e.g. numDoors, modelName).

// In main(), create a Car, set/initialize all its attributes, and call displayInfo() (possibly overridden) to print full info.
#include<iostream>
using namespace std;
class Vehicle{
    public:
    int maxSpeed;
    int weight;
    string color;
    Vehicle(int maxSpeed, int weight, string color){
        this->maxSpeed=maxSpeed;
         this->weight=weight;
        this->color=color;

    }
    void displayInfo(){
cout<<"Car details: "<<endl;
cout<<"MaxSpeed : "<<maxSpeed<<"Weight : "<<weight<<"color : "<<color;
    }
};
class Car:public Vehicle{
    public:
    int numDoors;
    string modelName;

    Car(int maxSpeed,int weight , string color, int numDoors , string modelName):Vehicle(maxSpeed,weight,color){
        this->numDoors=numDoors;
        this->modelName=modelName;
    }
     void displayInfo(){
cout<<"Car details: "<<endl;
cout<<"MaxSpeed : "<<maxSpeed<<"Weight : "<<weight<<"color : "<<color<<"No. of Doors : "<<numDoors<<"Model name : "<<modelName;
    }
};
int main(){
    Car car1(134,23,"red",4,"maruti");
    car1.displayInfo();
}
// Create a base class Person with data members: name (string) and age (int). Include a method display() that prints name and age.

// Create a derived class Student that inherits from Person. Add data member: rollNumber (int). Add a method displayStudent() that prints name, age, and roll number.

// Create another derived class AssistantStudent that inherits from Student. Add data members: subject (string) and hoursPerWeek (int) — representing that the student assists in teaching a subject certain hours per week. Add method displayAssistant() that prints name, age, roll number, subject, and hours/week.

// In main():

// Create at least one Person, one Student, and one AssistantStudent.

// Call appropriate methods to display their information.