//Multidimensional Arrays in C++
//A multidimensional array is an array of arrays.
//The most common type of multidimensional array is the two-dimensional array, which can be thought
//of as a table with rows and columns.
//2 D array is also known as matrix
#include<iostream>
using namespace std;
int main(){
    string letters[2][4]={{"a","b","c","d"},{"e","f","g","h"}};//2 rows and 4 columns
    // Remember that: Array indexes start with 0: [0] is the first element. [1] is the second element, etc.
    cout<<letters[0][0]<<endl;
    //using loop to access all elements of 2D array
    for(int i =0;i<2;i++){
        for(int j =0;j<4;j++){
            cout<<letters[i][j]<<endl;  //here i refers to the row and j refers to the column of array
        }
    }
}
