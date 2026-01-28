//Arrays:Arrays are used to store multiple values in a single variable, instead of declaring separate variables for each value
#include<iostream>
using namespace std;
int main(){
    int arr[5]={1,2,3,4,5};//declaration and initialization of array
    //accessing array elements
    cout<<"First element:"<<arr[0]<<endl;
    //like this can access all elements
    //or can use loop to access all elements
    cout<<"All elements:"<<endl;
    for(int i =0;i<5;i++){
        cout<<arr[i]<<endl;  //here i refers to the index of array
    }
    //change element of array
    arr[0]=-10; //new value of first element
    cout<<"New First element:"<<arr[0]<<endl;
    return 0;
}

// NOTE:In C++, you don't have to specify the size of the array. The compiler is smart enough to determine the size of the array based on the number of inserted values
//But it is a good practice to specify the size of the array to avoid any confusion
//Also, if you try to access an index that is out of the range of the array, you will get an error
//For example, if you try to access arr[5] in the above example, you will get an error because the index 5 is out of the range of the array (0-4)
//You can also use loops to initialize the array elements