#include <iostream>
#include <string>
using namespace std;

class Person {
public:
    string name;
    int age;

    // Constructor
    //  Person(const string &n, int a) : name(n), age(a) {}
    Person(const string &n,int a){
        name=n;
        age=a;
    }
    
    // Default constructor (needed if you create e.g. an array without giving all elements explicitly)
    Person() : name(""), age(0) {}
};

// Function that takes an array of Person objects and prints them
void printPeople(Person arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << "Person " << i << ": " << arr[i].name 
             << ", " << arr[i].age << "\n";
    }
}

int main(){
    Person arr[3] = {
        Person("Alice", 30),
        Person("Bob", 25),
        Person("Charlie", 35)
    };
    printPeople(arr, 3);
    return 0;
}
