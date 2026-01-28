#include<iostream>
using namespace std;
//constructor is a special member function with the same name as of the class.
//it is used to initialize the objects of its class
//it is automatically invoked when the object is created
class people{
    public:
    string name;
    int age;
    string classname;
    //default constructor  //this is used so that both the parameterised and default constructors can give output simultaneously
    people(){
        //no parameter no return value
    }
    //parameterised constructor
    // people(string n,int a,string cn){ //note that while creating constructor the name should be same as the name as class
    //     name=n;
    //     age=a;
    //     classname=cn;
    // }
    people(string n,int a,string cn):name(n),age(a),classname(cn){ //member initializer list
        //this is more efficient than the above method
    }
};

int main(){
people p1("Sadhna",25,"sharma");  //Constructor called automatically
//can overwrite the value as well by:
p1.age=26;//age in p1 will change from 25 to 26;
people p2;
p2.name="Sakshi";
p2.age=24;

people p3 = p1 ;//deep copy
p3.name="Himanshi";

people p4(p2); //copy constructor -also deep copy
//deep copy means a new copy is created in the memory
//shallow copy means the new object will refer to the same memory location as the original object.
p4.name="Pankhuri";

cout<<"Person's name is "<<p1.name<<" "<<"and age is "<<" "<<p1.age<<" "<<"class is "<<p1.classname<<endl;
cout<<"Person's name is "<<p2.name<<" "<<"and age is "<<" "<<p2.age<<endl;
cout<<"persons's name is "<<p3.name<<" "<<"and age is "<<" "<<p3.age<<endl;
cout<<"persons's name is "<<p4.name<<" "<<"and age is "<<" "<<p4.age<<endl;

}