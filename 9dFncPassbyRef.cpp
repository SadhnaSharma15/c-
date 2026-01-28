// Pass by reference in C++
 // When passing arguments to a function, you can pass them by reference using reference variables.
 // This allows the function to modify the original variable's value.
 // To pass a variable by reference, use the '&' symbol in the function parameter.
 #include<iostream>
 using namespace std;
 void swap(int &x, int &y); // Function prototype with reference parameters
 void string_swap(string &s1, string &s2); // Function prototype for string swap
 int main(){
     int a = 5;
     int b = 10;
     cout<<"Before swap: a="<<a<<", b="<<b<<endl;
     swap(a,b); // Call the function with variables
     cout<<"After swap: a="<<a<<", b="<<b<<endl; // Values of a and b are swapped
     string str1="Hello";
     string str2="World";
     string_swap(str1,str2);
     cout<<"After string swap: str1="<<str1<<", str2="<<str2<<endl;
     return 0;
 }
 void swap(int &x, int &y){ // Function definition with reference parameters
     int temp = x;
     x = y;
     y = temp;
 }
 void string_swap(string &s1, string &s2){
    string _temp=s1;
    s1=s2;
    s2=_temp;
 }

