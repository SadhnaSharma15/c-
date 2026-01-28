// factorial of a number 
//n!= n*n-1
#include<iostream>
using namespace std;
int factorial(int n){
    if(n>0){
        return n*factorial(n-1);
    }
    else{
        return 1;
    }
}
int main(){
    int num=5;
   cout<<"factorial of "<<num<<" is : "<<factorial(5);
    return 0;
}
//n*n*(n-1)