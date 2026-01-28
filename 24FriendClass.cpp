//Friend class in C++
//A friend class is a class that is given access to the private and protected members of another
//class. This is done by declaring the friend class inside the class whose members need to be accessed using the keyword 'friend'.
#include <iostream>
using namespace std;

class B; // Forward declaration of class B

class A {
private:
    int a;

public:
    A() : a(0) {} // Default constructor
    A(int val) : a(val) {} // Parameterized constructor

    // Declare class B as a friend of class A
    friend class B;
};

class B {
public:
    void showA(A &obj) {
        // Accessing private member 'a' of class A
        cout << "Value of a is: " << obj.a << endl;
    }
};

int main() {
    A objA(42);
    B objB;
    objB.showA(objA); // Accessing private member of A through friend class B
    return 0;
}

   