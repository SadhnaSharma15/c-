//Functions in C++
// A function is a block of code which only runs when it is called.
// You can pass data, known as parameters, into a function.
// Functions are used to perform certain actions, and they are important for reusing code: Define the code once, and use it many times
#include<iostream>
using namespace std;

void myFunction(){ //function definition
    cout<<"I just got executed!"<<endl;
}
// function declaration : the return type, the name of the function, and parameters (if any)
// declaration introduces the function to the compiler
void sum(int a,int b){
    cout<<"Sum is:"<<a+b<<endl;
}
// NOTE:If a user-defined function, such as myFunction() is declared after the main() function, an error will occur:
int main(){
    //function call
    myFunction(); //calling the function
    sum(5,10); //calling the function with arguments
    return 0;
}

//note:Advised syntax of function declaration is
// #include<iostream>
// using namespace std;
//*function declaration
//void function();
//!int main(){
//    function call
//    function();
//    return 0;
//}
//*function definition
// void function(){
    //code to be executed
//}

// ~ Types of functions in C++
// 1. Built-in functions : C++ provides a rich set of built-in functions that you can use in your programs. For example, the sqrt() function is used to calculate the square root of a number.
// 2. User-defined functions : You can create your own functions to perform specific tasks. This helps to make your code more organized and reusable.
// 3. Recursive functions : A recursive function is a function that calls itself. This is useful for solving problems that can be broken down into smaller, similar problems. For example, calculating the factorial of a number can be done using a recursive function.
// 4. Lambda functions : Lambda functions are a feature in C++ that allows you to create anonymous functions. They are often used for short, simple functions that are not reused elsewhere in the code.
// 5. Inline functions : Inline functions are functions that are defined with the inline keyword.   This suggests to the compiler to insert the function's code directly at the point of each call, which can improve performance for small functions by reducing the overhead of a function call.
// 6. Friend functions : Friend functions are functions that are not members of a class but have access to its private and protected members. They are declared using the friend keyword inside the class definition.
// 7. Virtual functions : Virtual functions are member functions in a base class that you expect to override in derived classes. They are declared using the virtual keyword and enable polymorphism, allowing the correct function to be called based on the object type at runtime.
// 8. Static functions : Static functions are functions that are declared with the static keyword.  They have internal linkage, meaning they can only be accessed within the same translation unit (source file). This is useful for encapsulating functions that should not be visible outside of the file they are defined in.
// 9. Const functions : Const functions are member functions that do not modify the state of    the object. They are declared with the const keyword at the end of the function signature. This ensures that the function can be called on const objects and helps to maintain the integrity of the object's state.
// 10. Overloaded functions : Function overloading is a feature in C++ that allows you to define multiple functions with the same name but different parameter lists. The compiler determines which function to call based on the arguments passed to the function. This is useful for creating functions that perform similar tasks but with different types or numbers of inputs. 
