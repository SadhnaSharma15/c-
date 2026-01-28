// You can pass an object to a function:
// By value: A copy of the object is made. (cannot be modified)
// By reference: The function accesses the original object (efficient).(can be modified)
// By const reference: Read-only access to the original object (best for large objects).(can't be modified or copied)
#include <iostream>
#include <string>
using namespace std;

class Person {
public:
    string name;
    int age;
    // Constructor
    Person(const string& n, int a) : name(n), age(a) {}
};

// Pass by value (makes a copy)
void showPersonByValue(Person p) {
    p.name="Alice in Wonderland"; //modification will not reflect in original object
    cout << "[By Value] Name: " << p.name << ", Age: " << p.age << endl;
}

// Pass by reference (modifies the original)
void modifyPerson(Person& p) {
    p.age += 1; //age=age+1
    cout << "[By Reference] Happy Birthday " << p.name << "!\n";
}

// Pass by const reference (no copy, cannot modify)
void showPersonConstRef(const Person& p) {
    cout << "[Const Ref] Name: " << p.name << ", Age: " << p.age << endl;
}

int main() {
    Person p("Aliceoooo", 30);

    showPersonByValue(p);      // Copy
    modifyPerson(p);           // Modify original //here age will be 31
    showPersonConstRef(p);     // Read only

    return 0;
}
