// When an error occurs, C++ will normally stop and generate an error message. The technical term for this is: C++ will throw an exception (throw an error).
// Exception handling lets you catch and handle errors during runtime - so your program doesn't crash.

// It uses three keywords:
// try - defines the code to test
// throw - triggers an exception
// catch - handles the error
#include<iostream>
using namespace std;
int main(){
    try {
  // int age = 15;
int age;
cout<<"Enter age : ";
cin>>age;
  if (age >= 18) {
    cout << "Can vote - you are old enough.";
  } else {
    throw (age);
  }
}
catch (int myNum) {
  cout << "Cannot vote - You must be at least 18 years old.\n";
  cout << "Age is: "<<myNum;
}
return 0;
}