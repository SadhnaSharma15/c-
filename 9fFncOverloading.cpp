//Overload Functions :let you create multiple functions with same name but different parameters.
// This is useful for creating functions that perform similar tasks but with different types or numbers of inputs
//NOTE :Parameters can be of different type or number.
#include<iostream>
using namespace std;

int sum(int a,int b);
void sum(int a,int b,int c);

int main(){
    sum(5,10);
    //the compiler itself knows when to call which function based on the parameters passed to it.
    sum(12,12,13);
}

int sum(int a,int b){
    cout<<"Sum of two integers:"<<a+b<<endl;
    return(a+b);
}
void sum(int a,int b,int c){
    cout<<"Sum is :"<<a+b+c<<endl;
}