//Omit Array size
//Fixed Size (Arrays) vs. Dynamic Size (Vectors)
//  The size of an array in C++ is fixed, meaning you cannot add or remove elements after it is created.
//  Vectors, on the other hand, are dynamic and can grow or shrink in size as needed.
#include<iostream>
#include<vector> //include vector library
using namespace std;
int main(){
    int arr[3]={1,2,3}; //this is fixed array of size 3 nothing can be added or removed
    //whereas in vector we can add or remove elements
    // For operations that require adding and removing array elements, C++ provides vectors, which are resizable arrays.
    // The size of a vector is dynamic, meaning it can grow and shrink as needed.
    // Vectors are found in the <vector> library, and they come with many useful functions to add, remove and modify elements.
     vector<string> Fruits = {"Apple","Kiwi"}; //declaration and initialization of vector
     //vector<data_type> vector_name; //syntax
    //adding elements to vector
    Fruits.push_back("Banana"); //adds Banana to the end of the vector
    cout<<"Fruits:"<<endl;
    for(int i=0;i<Fruits.size();i++){ //size() function returns the size of the vector
        cout<<Fruits[i]<<endl; //accessing elements of vector
    }

}