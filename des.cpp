#include <iostream>

class MyClass {
public:
    int* data;

    // Constructor
    MyClass(int size) {
        data = new int[size]; // Dynamically allocate memory
        std::cout << "Constructor called. Memory allocated." << std::endl;
    }

    // Destructor
    ~MyClass() {
        delete[] data; // Deallocate memory
        std::cout << "Destructor called. Memory deallocated." << std::endl;
    }
};

int main() {
    MyClass obj(10); // Object created, constructor called
    // ... use obj ...
    return 0; // obj goes out of scope, destructor called
}