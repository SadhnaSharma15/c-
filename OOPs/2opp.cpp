#include <iostream>
using namespace std;

class teacher {
public:
    // properties of the class
    string name;
    int age;

    // methods of the class
    void setname(string newname) {
        name = newname;
    }  // <-- properly close setname

};  // <-- properly close class teacher

int main() {
    teacher t1;
    t1.setname("John");
    t1.age = 21;
    cout << "Name: " << t1.name << endl;
    cout << "Age: " << t1.age << endl;
    return 0;
}
