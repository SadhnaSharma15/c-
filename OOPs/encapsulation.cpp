// encapsulation means restricting direct access to some of an object's components 
// and can prevent the accidental modification of data.
#include <iostream>
using namespace std;

class Person {
private:
    // Private data — hidden from outside
    string name;
    int age;

public:
    // Setter for name
    void setName(string newName) {
        name = newName;
    }

    // Getter for name
    string getName() {
        return name;
    }

    // Setter for age
    void setAge(int newAge) {
        if (newAge >= 0) {        // validation
            age = newAge;
        } else {
            cout << "Age cannot be negative\n";
        }
    }

    // Getter for age
    int getAge() {
        return age;
    }

    // A method to print details
    void printInfo() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main() {
    Person p;

    // Setting values via public methods
    p.setName("Bob");
    p.setAge(25);

    // Trying to set wrong age
    p.setAge(-5);  // will print error

    // Accessing values via public methods
    cout << "Person Info: ";
    p.printInfo();

    return 0;
}
