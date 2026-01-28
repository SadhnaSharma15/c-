// Overloading on various function types
// A function in C++ can be overloaded in three different ways:

// By having different number of parameters.
// By having different types of parameters.
// By having both different number and types of parameters.

#include<iostream>
using namespace std;
//by different number of parameters
int sum(int a ,int b){
    cout<<"Sum of two integers:"<<a+b<<endl;
    return a+b;
}
int sum(int a ,int b,int c){
    cout<<"Sum of three integers:"<<a+b+c<<endl;
    return a+b;
}
//by different types of parameters
double sum(double a,double b){
    cout<<"Sum of two double integers"<<a+b<<endl;
}
//by having both different number and types of parameters
int sum1(double c,int j){
    cout<<"Sum of diiferent data types :"<<c+j<<endl;
}
int main(){
    sum(10,12);
    sum(10,12,13);
    sum(12.32,34.54);
    sum1(12.32,3);
}
//following functions cannot be considered as overloaded
//1.function with different return types.
//2.member functions that differ only by static and non-static with same parameter list.