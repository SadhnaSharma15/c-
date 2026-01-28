//Implementing of friend function in various scenarios
//Friend function in C++
#include <iostream>
using namespace std;
//another example of friend function
class Test {
private:
    int a;
public:
    //Default constructor
    // Test(){

    // }
    //&or
    Test() : a(0) { }
    //Parameterized constructor
    Test(int val) : a(val) { }

    // Friend function declaration
    friend void showValue(const Test &obj);
};
// Friend function definition
void showValue(const Test &obj) {
    cout << "Value of a is: " << obj.a << endl;
};
int main() {
    Test t1(42);
    showValue(t1); // Accessing private member 'a' through friend function
    return 0;
}
