//Operator Overloading in C++
//Operator overloading is a feature in C++ that allows you to redefine the way operators work for user-defined types (like classes). This can make your code more intuitive and easier to read.
//Advantages of Operator Overloading:
//1. Improved Readability: Code that uses overloaded operators can be more intuitive and easier to understand.
//2. Consistency: You can make user-defined types behave like built-in types, providing a consistent interface.
//3. Enhanced Functionality: You can define custom behavior for operators that are specific to your class.
//why is it required?
//It is required to provide a way to define how operators behave for user-defined types, making the code more intuitive and easier to read.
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
    //method function
    void print(){
        cout<<"Value : "<<real<<" "<<"+"<<" "<<imag<<"i"<<endl;
    }
};

int main(){
    Complex c1(12,13);
    Complex c2(2,3);
    Complex c3;
    c3=c1+c2;   //this will create error if operator overloading is not done
    c3.print();
}
//rules of operator overloading
//1. You cannot create new operators, you can only overload existing ones.
//2. You cannot change the precedence or associativity of operators.
//3. At least one operand must be a user-defined type (class or struct).
//4. You cannot overload certain operators like sizeof, ., ::, ?:, etc.
//5. Overloaded operators must have at least one operand of a user-defined type.
//6. You cannot change the number of operands for an operator.
//7. You can overload operators as member functions or as friend functions.
//8. When overloading operators as member functions, the left operand is the object itself (
//    i.e., the object on which the member function is called).
//9. When overloading operators as friend functions, both operands are passed as parameters.
//10. You cannot overload operators for built-in types (e.g., int, float, etc.).
 