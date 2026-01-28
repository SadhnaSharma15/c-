// Hybrid inheritance is a combination of two or more types of inheritances(single, multiple, multilevel, hierarchical) in one program.
#include <iostream>
using namespace std;

// Base class A
class A {
public:
    int a;
    A(int x = 0) : a(x) {
        cout << "A constructor called, a = " << a << endl;
    }
    void showA() const {
        cout << "Value of a = " << a << endl;
    }
};

// Class B inherits from A (multilevel / single inheritance)
class B : public A {
public:
    int b;
    B(int x = 0, int y = 0) : A(x), b(y) {
        cout << "B constructor called, b = " << b << endl;
    }
    void showB() const {
        showA();
        cout << "Value of b = " << b << endl;
    }
};

// Class C is another base class
class C {
public:
    int c;
    C(int z = 0) : c(z) {
        cout << "C constructor called, c = " << c << endl;
    }
    void showC() const {
        cout << "Value of c = " << c << endl;
    }
};

// Class D inherits from both B and C (multiple + multilevel). This is where hybrid comes into play.
class D : public B, public C {
public:
    int d;
    D(int x, int y, int z, int w) : B(x, y), C(z), d(w) {
        cout << "D constructor called, d = " << d << endl;
    }
    void showD() const {
        // Show data from both base paths
        showB();   // shows A + B part
        showC();   // shows C part
        cout << "Value of d = " << d << endl;
    }
};

int main() {
    D obj(1, 2, 3, 4);
    cout << "---------------------" << endl;
    obj.showD();
    return 0;
}
