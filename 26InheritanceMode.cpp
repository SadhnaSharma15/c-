// modes of inheritance in c++
#include <iostream>
using namespace std;

class Base {
public:
    void pubFunc() {
        cout << "Base::pubFunc()" << endl;
    }
    void anotherPublic() {
        cout << "Base::anotherPublic()" << endl;
    }
protected:
    int protVar = 42;
};

class Derived : protected Base{
public:
    void show() {
        // Inside Derived, you *can* call the base class's public/protected members
        pubFunc();            // OK: public in Base → private in Derived
        cout << "protVar = " << protVar << endl;  // OK: protected in Base → private in Derived
    }
};

int main() {
    Derived d;
    d.show();  // works

    // Outside, these are not accessible:
    // d.pubFunc();         // error: pubFunc is private in Derived
    // cout << d.protVar;   // error: protVar is inaccessible

    return 0;
}


