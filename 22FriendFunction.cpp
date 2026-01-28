//Friend function in C++
//A friend function is a function that is not a member of a class but has access to its private and protected members. It is declared using the keyword 'friend' inside the class definition.
//Friend functions are useful when you want to allow a non-member function to access the private data of a class without making that data public.
//Friend functions can be useful in operator overloading, where you want to define how operators work for a class without making the operator functions members of the class.
#include <iostream>
using namespace std;

class Box {
private:
    double width;
public:
    // constructor
    Box(double w) : width(w) { }

    // friend function declaration
 friend void printWidth(const Box &box);
};

// friend function definition
void printWidth(const Box &box) {
    cout << "Width of box is : " << box.width << endl;
}

int main() {
    Box boxb1(10.5);
    printWidth(boxb1);
    return 0;
}
