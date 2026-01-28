// Built-in functions in C++
//eg., sqrt(), pow(), abs(), etc.
#include<iostream>
#include<cmath> //for math functions
using namespace std;
int main(){
    double num=16.0;
    cout<<"Square root of "<<" "<< num <<" "<<"is"<<" "<< sqrt(num) <<endl; //sqrt() function
    cout<<"Power "<<pow(2,3)<<endl; //8
    int a =10,b=20;
    swap(a,b); //swaps the values of a and b
    cout<<"a="<<a<<" b="<<b<<endl;
    //min() & max() functions
    // NOTE:Here the value of a is stored in b and vice versa which is why the following results are opposite.
    cout<<"Minimum of a and b is:"<<min(a,b)<<endl; //returns smallest number
    cout<<"Maximum of a and b is:"<<max(a,b)<<endl; //returns largest number
}