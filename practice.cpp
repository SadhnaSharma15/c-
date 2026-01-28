// Asks for your name
// Asks for your age
// Prints: Hi <name>! You will turn <age+1> next year.

#include<iostream>
using namespace std;

int main(){
    string name;
    cout<<"Enter your name:";
    cin>>name;
    int age;
    cout<<"Enter your age: ";
    cin>>age;
    cout<<"Hi "<<name<<"! You will turn " <<age+1<<" next year";
}