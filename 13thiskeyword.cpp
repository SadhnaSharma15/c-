//this keyword
#include<iostream>
using namespace std;

class Student{
    public:
    string stdname;
    int rollno;
    float cgpa;
    //constructor
    Student(string stdname,int rollno,float cgpa){
        this->stdname = stdname;
        this->rollno=rollno;
        this->cgpa=cgpa;
    }
};

int main(){
    Student s1("Sadhna",12345,7.8);
    cout<<"Student's record:\n";
    cout<<"Name :"<<" "<<s1.stdname<<endl; //this will print garbage value.if you do not use this keyword.
    // A garbage value is basically an unpredictable, random value stored in a variable that has not been initialized.
    cout<<"Roll Number:"<<" "<<s1.rollno<<endl;
    cout<<"CGPA is : "<<" "<<s1.cgpa<<endl;
    return 0 ;
}