// Multilevel inheritance is when you have a class that is derived from a derived class.So you have a chain like:
// BaseClass → DerivedClass1 → DerivedClass2
#include <iostream>
#include <string>
using namespace std;

// Level 1: Base class
class Person {
public:
    string name;
    int age;

    Person() { }

    Person(const string& name, int age) : name(name), age(age) { }

    void showPerson() const {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

// Level 2: Derived from Person
class Student : public Person {
protected:
    int rollno;

public:
    Student() { }

    Student(const string& name, int age, int rollno)
        : Person(name, age), rollno(rollno) { }

    void showStudent() const {
        showPerson();
        cout << "Roll No: " << rollno << endl;
    }
};

// Level 3: Derived from Student
class SportsStudent : public Student {
private:
    string sport;

public:
    SportsStudent() { }

    SportsStudent(const string& name, int age, int rollno, const string& sport)
        : Student(name, age, rollno), sport(sport) { }

    void showSportsStudent() const {
        showStudent();
        cout << "Sport: " << sport << endl;
    }
};

int main() {
    SportsStudent ss("Alice", 20, 101, "Tennis");
    ss.showSportsStudent();

    return 0;
}
