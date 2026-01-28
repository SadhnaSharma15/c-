//User-defined functions in C++
//A user-defined function is a function that is defined by the user to perform a specific task
//1.No parameters, no return value
//2.Parameters, no return value
//3.Parameters, return value
//4.No parameters, return value
//create a program that uses user-defined function to add two numbers
#include<iostream>
using namespace std;
// 4.With parameters and return value
void add(int a,int b);
//3.No parameter but return value
int getMagicNumber() {
  return 42;
}
//2.Parameters, no return value
void multiply(int a, int b) {
  cout << "Product: " << a * b << endl;
}
//1.No parameters, no return value
void greet() {
  cout << "Hello, World!" << endl;
}

//~main function

int main(){
    //4.With parameters and return value
    add(14,15);
    // 3.No parameter but return value
    int magicNumber = getMagicNumber();
    cout<<"Magic Number is:"<<magicNumber<<endl;
    //2.Parameters, no return value
    multiply(5,6);
    //1.No parameters, no return value
    greet();
    return 0;

}


void add(int a,int b){
    cout<<"Sum :"<<a+b<<endl;
}