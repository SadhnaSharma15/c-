// Scope resolution operator (::) in C++
// It is used to define a function outside a class or to access a global variable when there is a local variable with the same name.
#include<iostream>
using namespace std;

class car{
    public:
    string carmodel;
    int version;
    int seats;
    void details(); //declaration of member function is always supposed to be in class.
    car(string carmodel,int version,int seats){
        this->carmodel=carmodel;
        this->version=version;
        this->seats=seats;
    }
};
//defining method function outside class using scope resolution operator.
void car::details(){
  cout<<"Car Model: "<<carmodel<<endl;
  cout<<"Version: "<<version<<endl;
    cout<<"Seats: "<<seats<<endl;
};

int main(){
   
    car c1("Honda",1.2,5);
    // cout<<"Car details : \n";
    // cout<<"Car model : \t"<<c1.carmodel<<endl;
    // cout<<"Car version : \t"<<c1.version<<endl;
    // cout<<"Car seats : \t"<<c1.seats<<endl;
    //or
    c1.details();

}