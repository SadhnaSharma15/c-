// Simple Private Inheritance — Access Test
// Create a class Base with:
// public: int pubVal;
// protected: int protVal;
// Create class Derived : private Base { ... }. In Derived, write a public function void show() that prints both pubVal and protVal.
// In main(), create a Derived d; — try to:
// call d.show(); // should work
// directly access d.pubVal = 5; // will this compile? Why/why not?
// directly access d.protVal = 5; // will this compile? Why/why not?
#include <iostream>
using namespace std;
class Base {
  public:
    int pubVal;
  protected:
    int protVal;
};

class Derived : private Base {
  public:
    void show() {
      cout << pubVal << ", " << protVal; // allowed
    }
};

int main() {
  Derived d;
  d.show();           // (1)
//   d.pubVal = 5;       // (2)
//   d.protVal = 5;      // (3)
}

// (1) works because show() is a public member of Derived, and it can access Base's members.
// (2) does not compile because pubVal is private in Derived due to private inheritance.
// (3) does not compile because protVal is private in Derived due to private inheritance.