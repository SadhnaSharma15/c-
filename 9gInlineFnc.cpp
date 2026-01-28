//Inline functions in C++
//provide a way to optimize the performance of the program by reducing the overhead related to a function call
#include<iostream>
using namespace std;

inline void add(int a,int b){
    cout<<"Sum is "<<a+b;
};


int main(){
    add(4,5);
}