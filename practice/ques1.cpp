// Factorial
// Write a function that takes a non‑negative integer n and returns n! (factorial). Read n from input and print the result.
#include<iostream>
using namespace std;
int factorial(int n){
    if(n>1){
        return n*factorial(n-1);
    }
    else{
        return 1;
    }
}
int main(){
    // factorial(5);
    cout<<factorial(5);
    return 0;

}

