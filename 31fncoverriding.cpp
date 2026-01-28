// another example
#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() const {    // virtual function
        cout << "Animal makes a sound" << endl;
    }
};

class Dog : public Animal {
public:
    void sound() const override {
        cout << "Dog barks" << endl;
    }
};

class Cat : public Animal {
public:
    void sound() const override {
        cout << "Cat meows" << endl;
    }
};

int main() {
    Animal animal;  //This creates an object of type Animal
    Dog dog;        //This creates an object of type Dog
    Cat cat;        //This creaetes an object of type Cat

    animal.sound();   // calls Animal::sound()
    dog.sound();      // calls Dog::sound()
    cat.sound();      // calls Cat::sound()

    return 0;
}
