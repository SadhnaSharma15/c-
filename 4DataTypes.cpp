// When you do not want others (or yourself) to change existing variable values, use the const keyword (this will declare the variable as "constant", which means unchangeable and read-only)
#include<iostream>   
using namespace std;
int main(){
    const int age=25;//no one can change the value of age
    // age=40; //this will generate an error

//     const int minutesPerHour;
// minutesPerHour = 60; // error: assignment of read-only variable 'minutesPerHour'
    cout<<age;
    return 0;
}
