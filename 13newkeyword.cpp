//new keyword use in class in C++
// It is used to allocate memory dynamically in heap memory.
// dynamic memory means memory is allocated during runtime using pointers.
// static memory means memory is allocated during compile time.
// compile time means before execution of program.
// runtime means during execution of program.
#include<iostream>
using namespace std;
class car{
    public:
    string carmodel;
    int version;
    int seats;
    car(string carmodel,int version,int seats){
        this->carmodel=carmodel;
        this->version=version;
        this->seats=seats;
    }
};
int main(){
    // static memory allocation
    car c1("Honda",1.2,5);
    cout<<"Car model : \t"<<c1.carmodel<<endl;
    cout<<"Car version : \t"<<c1.version<<endl;
    cout<<"Car seats : \t"<<c1.seats<<endl;

    // dynamic memory allocation
    car *c2=new car("BMW",2.0,5);  //here * is used to declare pointer variable.
    cout<<"Car model : \t"<<(*c2).carmodel<<endl;
    cout<<"Car version : \t"<<(*c2).version<<endl;
    cout<<"Car seats : \t"<<(*c2).seats<<endl;

    //or using arrow operator
    cout<<"Car model : \t"<<c2->carmodel<<endl;
    cout<<"Car version : \t"<<c2->version<<endl;
    cout<<"Car seats : \t"<<c2->seats<<endl;
    return 0;
}
