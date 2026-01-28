// Hierarchial Inheritance : two or more derived classes from one base class
#include<iostream>
using namespace std;
//parent class
class Person{
    public:
    string name;
    int age;
    Person(){

    }
    Person(string name,int age){
        this->name=name;
        this->age=age;
    }
};
//Derived Class
class Student :public Person{
    private:
    int rollno;
    public:
    Student(string name,int age ,int rollno):Person( name, age){   //note here we are calling parent class constructor thats why data type is not required here
        this->rollno=rollno;
}
void studentDetails(){
    cout<<"Name of Student: "<<name<<endl;
    cout<<"Age of Student: "<<age<<endl;
    cout<<"RollNumber of Student: "<<rollno<<endl;
     cout<<"---------------"<<endl;
}
};
//Another Derived Class
class Teacher :public Person{
    private:
    double salary;
    public:
    Teacher(string name,int age,double salary):Person(name,age){
        this->salary=salary;
    }
    void TeacherDetails(){
        cout<<"Name of Teacher : "<<name<<endl;
        cout<<"Age of Teacher : "<<age<<endl;
        cout<<"Salary of Teacher : "<<salary<<endl;
        cout<<"---------------"<<endl;
    }
};
int main(){
    Teacher t1("Abc",28,250000);
    t1.TeacherDetails();
    Student S1("Xyz",21,12345);
    S1.studentDetails();
}

