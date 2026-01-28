// One advantage of using the vector library, is that it includes many useful functions. For example, you can access the first or the last element of a vector with the .front() and .back() functions:
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<string> Cars={"BMW","AUDI","FORD"};
    cout<<Cars.front()<<endl;  //returns first element
    cout<<Cars.back()<<endl; //returns last element
// To access an element at a specified index, you can use the .at() function and specify the index number:
//index starts from 0
cout<<"Using .at()"<<endl;
    cout<<Cars.at(1)<<endl;
    cout<<Cars.at(2)<<endl;
    cout<<Cars.at(0)<<endl;
}