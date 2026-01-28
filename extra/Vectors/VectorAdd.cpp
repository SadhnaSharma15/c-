// The biggest difference between a vector and an array is that vectors can grow dynamically. That means you can add or remove elements from the vector.

// To add an element to the vector, you can use the .push_back() function, which will add an element at the end of the vector:
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<string> names={"sadhna","anjali","angel"};
    names.push_back("Kirti");
    names.push_back("Kirtika");
    for(string name :names){
        cout<<name<<" ";
    };
    // to remove an element from the end .pop_back() is used
    names.pop_back();
     for(string name :names){
        cout<<name<<" ";
    };
}