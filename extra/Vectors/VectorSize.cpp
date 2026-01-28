// To find out how many elements a vector has, use the .size() function:
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> stdrollnum={1,2,3,4,5};
    cout<<stdrollnum.size()<<endl;

    // There is also a function to find out whether a vector is empty or not.

// The .empty() function returns 1 (true) if the vector is empty and 0 (false) if it contains one or more elements:
cout<<stdrollnum.empty(); 

}