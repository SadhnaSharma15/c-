//Destructors in C++
//A destructor is a special member function of a class that is executed when an object of that class goes out of scope or is explicitly deleted. The primary purpose of a destructor is to release resources that the object may have acquired during its lifetime, such as memory, file handles, or network connections.
//A destructor has the same name as the class, preceded by a tilde (~), and it does not take any parameters nor does it return any value.
//When is Destructor called?
//1. The function ends.
//2.The program ends.
//3.A block containing local variables ends.
//4.A delete operator is called.

//Destructors have the same name as the class but are preceded by a tilde (~) and do not take any parameters or return any value.
//Desstructor do not have any  argument or return type not even void.
#include <iostream>
using namespace std;


//another example of destructor
class Sample{
    public:
    int x;
    //default constructor
    Sample(){
        cout<<"Constructor called"<<endl;
    }
    //parameterized constructor
    Sample(int a){
        x=a;
        cout<<"Parameterized constructor called"<<endl;
    }
    //destructor
    ~Sample(){
        cout<<"Destructor called 1"<<endl;
    }
    //method function
    void display(){
        cout<<"Value of x is : "<<x<<endl;
    }
};
class Cars{
    public:
    string car_name;
    string car_brand;
    int car_version;
    //default constructor
    Cars(){

    }
    //parameterized constructor
    Cars(string car_name,string car_brand,int car_version){
            this->car_name=car_name;
            this->car_brand=car_brand;
            this->car_version=car_version;

    }
    //destructor
    ~Cars(){
        cout<<"Destructor called"<<endl;
    }
    //method function
    void display(){
        cout<<"Car details :\n";
        cout<<car_brand<<endl;
        cout<<car_name<<endl;
        cout<<car_version<<endl;
    }
};

int main(){

    Cars c1("Maruti Suzuki","VXI",16);
    c1.display();
    //explicitly calling destructor
    c1.~Cars();  //although we can call destructor explicitly but it is not a good practice.
    Sample s1(10);
    s1.display();
    //explicitly calling destructor
 //   s1.~Sample(); //although we can call destructor explicitly but it is not a good practice.
    return 0;
    //here use of destructor is optional as it will be called automatically when the object goes out of scope.
}
