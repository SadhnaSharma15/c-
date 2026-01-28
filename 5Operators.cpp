// Operators are used to perform operations on variables and values.
// Arithmetic operators   : +, -, *, /, %,++,--
// Assignment operators   : =, +=, -=, *=, /=, %=
// Comparison operators   : ==, !=, >, <, >=, <=
// Logical operators      : &&, ||, !
// Bitwise operators     : &, |, ^, ~, <<, >>
#include<iostream>
using namespace std;
int main(){
    //airthmetic operators
    int a =10,b=12;
    cout<<"a+b="<<a+b<<endl;
    //assignment operators
    int c=a; //c=10;
    c+=a;//c=c+a;
    cout<<"c="<<c<<endl;
    //comparison operators
    cout<<"a==b:"<<(a==b)<<endl;  //0 means false
    cout<<"a!=b:"<<(a!=b)<<endl;  //1 means true

    //logical operators
    cout<<"(a<b)&&(a==10):"<<((a<b)&&(a==10))<<endl; //1
    cout<<"(a<b)||(a==10):"<<((a<b)||(a==10))<<endl; //1
    cout<<"!(a<b):"<<(!(a<b))<<endl; //0
}