// CGPA Calculator in c++   cgpa=percentage/9.5
#include<iostream>
using namespace std;
int main(){

    float percentage;
    cout<<"Enter percentage"<<endl;
    cin>>percentage;
    cout<<percentage<<"%"<<" entered by you"<<endl;
    cout<<"CGPA of the percentage you entered :"<<percentage/9.5<<endl;
    return 0;
}