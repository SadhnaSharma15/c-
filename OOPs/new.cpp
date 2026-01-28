// Problem: Create a class Student that stores student information (name, roll number, grade). Make sure data is private. Provide methods to set and get the values. Also, ensure grade is always between 0.0 and 100.0.
#include<iostream>
using namespace std;
class Student{
    private:
    string name;
    int rollnum;
    float grade;
    public:
    void setdetails(string nm,int rn){
        name=nm;
        rollnum=rn;
    }
    void getdetails(){
        cout<<"name :"<<name<<endl;
        cout<<"roll num :"<<rollnum<<endl;
    }
   float grades(float gr) {
    if (gr >= 0.0f && gr <= 100.0f) {
        grade = gr;
        return grade;     // return the value after setting
    } else {
        cout << "invalid value" << endl;
        return -1.0f;     // or some error code
    }
}

    float getGrade(){
        return grade;
    }
 
};
int main(){
    Student s;
    s.setdetails("alice",12);
    s.getdetails();
    s.grades(123.4);
    cout<<endl;
    Student s1;
    s1.setdetails("alice1",1234);
    s1.getdetails();
    s1.grades(23.4);
    
    cout<<s1.getGrade();
    Student s2;
    s2.setdetails("alice0",12348);
    s2.getdetails();
    s2.grades(29.4);
    
    cout<<s2.getGrade();

}