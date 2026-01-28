// simpler example
#include<iostream>
using namespace std;

class Student {
    public:
    string name; //public member accessible from outside
    void setAge(int a,int m){ //setter method to set private member age
        age=a;
        marks=m;
    }
    void getAge(){
        cout<<"Age: "<<age<<endl;
        cout<<"MArks: " <<marks<<endl;
    }
    private:
    int age; //private member not accessible from outside
    float marks;
    protected:
    int rollNo; //protected member accessible in derived classes

};
int main(){
    Student s1;
    s1.name="Sadhna";
    cout<<"Student's name : "<<s1.name<<endl;

    // if we try to access private member age directly, it will give error
    // s1.age=20; //error: 'int Student::age' is private within this context
    // to access private member,pulic methods are used (getters and setters)
    s1.setAge(20,12.34); //setting age using setter method
    s1.getAge(); //getting age using getter method
    // s1.age=25; //error: 'int Student::age' is private within this context

    return 0;
}