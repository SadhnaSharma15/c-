// 3.Base class Student with data member int rollNo; string name; and methods void getStudentInfo() (to input roll no and name) and void showStudentInfo().
// Derived class Test inheriting from Student, with data members int mark1, mark2; and method void getMarks() (input two marks) and void showMarks().
// Further derived class Result inheriting from Test, with data member float percentage; and method void calculateResult() (compute percentage = (mark1 + mark2) / 2.0) and void showResult() (print name, roll no, marks, percentage).
// In main(), create a Result object, call getStudentInfo(), getMarks(), calculateResult(), then showResult().
#include<iostream>
using namespace std;
class Student{
    public:
    int rollNo;
    string name;
    Student(){

    }
    Student(int rollNo,string name){
        this->rollNo=rollNo;
        this->name=name;
    }
    void getStudentInfo(){
        cout<<"Enter student's details :1.roll number 2. name"<<endl;
        cin>>rollNo;
        cin>>name;
       
    }
    void showStudentInfo(){
        cout<<"Roll number :"<<rollNo<<endl;
        cout<<"Name"<<name<<endl;
    }
};
class Test:public Student{
    public:
        int marks1;
        int marks2;
        Test(){

        }
    Test(int rollNo,string name, int marks1, int marks2):Student(rollNo,name){
        this->marks1=marks1;
        this->marks2=marks2;
    }
    void getMarks(){
        cout<<"enter marks of subject 1 & subject 2"<<endl;
        cin>>marks1;
        cin>>marks2;
    }
    void showMarks(){
        cout<<"Marks 1:"<<marks1<<endl;
        cout<<"2: "<<marks2<<endl;
    }
};
class Result:public Test{
    public:
    float percentage;
    Result(){

    }
    Result(int rollNo,string name,int marks1,int marks2,float percentage):Test(rollNo,name,marks1,marks2){
        this->percentage=percentage;
    }
    void calculatePercentage(){
       percentage=(marks1 + marks2) / 2.0f;
    }
    void showResult() {
        showStudentInfo();
        showMarks();
         cout << "Percentage: " << percentage << "%" << endl;
    }
};
//  In main(), create a Result object, call getStudentInfo(), getMarks(), calculateResult(), then showResult().
int main(){
  Result r;
    r.getStudentInfo();
    r.getMarks();
    r.calculatePercentage();
    cout << "\n--- Result ---\n";
    r.showResult();
    return 0;
 
}