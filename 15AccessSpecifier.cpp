//Access specifier defines the visibility and accessibilty of the members of the class.(i.e.,Data Members & Member function).
// Types of access specifiers:
// i)private
// ii)protected
// iii)public
#include<iostream>
using namespace std;

class demo{
    private:  //private members are accessible only within the class.
    int a=10;
    protected: //protected members are accessible within the class and by derived class.
    int b=20;
    public: //public members are accessible from outside the class.
    int c=30;
    void display(){
        //here we can access all the members of the class.
        cout<<"Private member a: "<<a<<endl;
        cout<<"Protected member b: "<<b<<endl;
        cout<<"Public member c: "<<c<<endl;
    }
};
int main(){
    demo d1;
    // cout<<"Private member a: "<<d1.a<<endl; //error: 'a' is a private member of 'demo'
    // cout<<"Protected member b: "<<d1.b<<endl; //error: 'b' is a protected member of 'demo'
    cout<<"Public member c: "<<d1.c<<endl; //accessible
    d1.display(); //accessible
    return 0;
}