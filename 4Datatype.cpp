// C++ Variables
// Variables are containers for storing data values.

// In C++, there are different types of variables (defined with different keywords), for example:

// int - stores integers (whole numbers), without decimals, such as 123 or -123
// double - stores floating point numbers, with decimals, such as 19.99 or -19.99
// char - stores single characters, such as 'a' or 'B'. Char values are surrounded by single quotes
// string - stores text, such as "Hello World". String values are surrounded by double quotes
// bool - stores values with two states: true or false

#include <iostream>
#include <string> // for string library
using namespace std;
int main()
{
    int a = 10; // declaring an integer variable named a and assigning it the value of 10

    a = 19; // reassigning the value of a to 19
    std::cout << a;
    int myNum = 5;            // Integer (whole number without decimals)
    double myFloatNum = 5.99; // Floating point number (with decimals)
    char myLetter = 'T';      // Character
    std::string myText = "Hello";  // String (text) //for string library include <string>
    bool myBoolean = true;
    cout<<myNum<<endl;
    cout<<myFloatNum<<endl;
    cout<<myLetter<<endl;
    cout<<myText<<endl;
    cout<<myBoolean<<endl;
    return 0;
}
// The equal sign is used to assign values to the variable