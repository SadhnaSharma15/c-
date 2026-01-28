//Size of Array
//In C++, the size of an array must be a constant expression, meaning it must be known at compile time.
//This means that you cannot use a variable to define the size of an array.
// To get the size of an array, you can use the sizeof() operator:
#include<iostream>
using namespace std;
int main(){
    string arr[5]={"1","2","3","4","5"};  //1 element 
    cout<<"Size of array:"<<sizeof(arr)<<endl; //returns size in bytes
    cout<<"length of array: "<<sizeof(arr)/sizeof(arr[0])<<endl; //returns number of elements in array
    return 0;
}