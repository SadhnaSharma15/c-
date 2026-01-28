// Create a class named Car with data members like make, model, and year. Create multiple objects of the Car class and assign different values to each object's data members. Print the details of each car using a member function.
#include<iostream>
using namespace std;
class Car{
    public:
        string model;
        int year;
        string make;
        //member function
    void display(){
        cout<<"Model: "<<model<<", Year: "<<year<<", Make: "<<make<<endl;
    }
};
int main(){
    Car car1;
    car1.model="BMW";
    car1.year=2020;
    car1.make="X5";
    car1.display();
    Car car2;
    car2.model="Audi";
    car2.year=2021;
    car2.make="Q7";
    car2.display();
    return 0;
}