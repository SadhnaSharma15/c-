//Overloading Various Operators
//In the previous example we have overloaded + operator now we will overload some more operators
//like - , * , / , == , != , < , > etc.
//we will overload these operators for Complex class
#include<iostream>
using namespace std;
class Complex{
    private:
    int real;
    int imag;
    public:
    //default constructor
    Complex(){
         real=0;
         imag=0;
    }
    //parameterised constructor
    Complex(int r,int i){
        real=r;
        imag=i;
        
    }
    //operator overloading 
    //Note: here we are using member function to overload the + operator
    //if we want to use operator overloading on - operator then we can do it like this
    //Complex operator -(Complex c)
    Complex operator +(Complex c){   //Note that here type of argument is Complex i.e., Class which is user defined type
        Complex temp;
        temp.real=real+c.real;  //here real means this->real 
        temp.imag=imag+c.imag;  //here imag means this->imag
        return temp;
    }
    //overloading - operator
    Complex operator -(Complex c){
        Complex temp;
        temp.real=real-c.real;
        temp.imag=imag-c.imag;
        return temp;
    }
    //overloading * operator
    Complex operator *(Complex c){
        Complex temp;
        temp.real=(real*c.real)-(imag*c.imag);
        temp.imag=(real*c.imag)+(imag*c.real);
        return temp;
    }
    //overloading == operator
    bool operator ==(Complex c){
        return (real==c.real && imag==c.imag);
    }
    //method function
    void print(){
        cout<<"Value : "<<real<<" "<<"+"<<" "<<imag<<"i"<<endl;
    }
};
int main(){
    Complex c1(12,13);
    Complex c2(12,13);
    Complex c3;
    c3=c1+c2;   //this will create error if operator overloading is not done
    c3.print();
    Complex c4;
    c4=c1-c2;   //this will create error if operator overloading is not done
    c4.print();
    Complex c5;
    c5=c1*c2;   //this will create error if operator overloading is not done
    c5.print();
    //checking equality of two complex numbers
    if(c1==c2){
        cout<<"c1 and c2 are equal"<<endl;
    }
    else{
        cout<<"c1 and c2 are not equal"<<endl;
    }
}